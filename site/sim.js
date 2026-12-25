// Simplified version of our hot-day simulation. Same peak: 36.5C without the kit, 31C with it, light wind, 3 pm.
(function(){
const cl=(v,a,b)=>Math.max(a,Math.min(b,v)),lerp=(a,b,k)=>a+(b-a)*k,ss=(a,b,x)=>{x=cl((x-a)/(b-a),0,1);return x*x*(3-2*x)};
function hot(h){return h<=15?25.5+11*Math.pow(Math.sin(Math.PI/2*cl((h-6)/9,0,1)),1.65):36.5-8.5*(1-Math.cos(Math.PI*(h-15)/9))/2}
function state(h,o){o=o||{};const T=hot(h),wants=T>32,on=wants&&!o.humid&&!o.empty;
 return{T,on,kit:on?32-(T-32)/4.5:T,why:!wants?'Cool enough. Kit is resting':o.empty?'Drum is empty. Pump stopped':o.humid?'Air too humid. Mist stopped':'Mist is on'}}
const stops=[[26,[96,176,214]],[30,[150,205,214]],[32,[246,221,158]],[34,[243,160,96]],[37,[226,72,48]]];
function col(T){for(let i=1;i<stops.length;i++)if(T<=stops[i][0]||i==stops.length-1){const a=stops[i-1],b=stops[i],k=cl((T-a[0])/(b[0]-a[0]),0,1);return a[1].map((v,j)=>lerp(v,b[1][j],k))}}
const R=i=>{const x=Math.sin(i*127.1+11.7)*43758.5453;return x-Math.floor(x)};
const NX=130,NY=48;let off;
function hen(c,x,y,s,t,i,heat,w){c.save();c.translate(x,y);if(R(i)>.5)c.scale(-1,1);const p=heat*Math.sin(t*16+i*2)*.03;c.scale(s,s*(1+p));
 c.fillStyle=w?'#f7f1e6':['#8c4a26','#9a552c','#7d4020'][i%3];c.beginPath();c.ellipse(0,-.1,.15,.105,0,0,7);c.fill();
 c.beginPath();c.moveTo(-.1,-.14);c.lineTo(-.24,-.25);c.lineTo(-.13,-.06);c.fill();
 c.fillStyle=w?'#ddd3c2':'#6f3819';c.beginPath();c.ellipse(-.02,-.1+heat*.02,.085,.055+heat*.02,.15,0,7);c.fill();
 c.fillStyle=w?'#f7f1e6':'#9a552c';c.beginPath();c.moveTo(.05,-.16);c.lineTo(.1,-.29);c.lineTo(.17,-.27);c.lineTo(.14,-.06);c.fill();c.beginPath();c.arc(.135,-.29,.043,0,7);c.fill();
 c.fillStyle=w?'#ff8a3c':'#d92f22';c.beginPath();c.arc(.115,-.335,.02,0,7);c.arc(.14,-.342,.02,0,7);c.arc(.163,-.332,.016,0,7);c.fill();c.beginPath();c.ellipse(.165,-.25,.012,.024,0,0,7);c.fill();
 c.strokeStyle='#e6a72e';c.lineWidth=.014;c.beginPath();c.moveTo(.175,-.295);c.lineTo(.215,-.29-heat*.012);c.moveTo(.175,-.285);c.lineTo(.21,-.28+heat*.022);c.stroke();
 c.fillStyle='#1c1c1c';c.beginPath();c.arc(.145,-.298,.008,0,7);c.fill();c.restore()}
// a = strength of mist 0..1 (eased by caller)
function draw(c,W,H,o){const{h,t,a}=o,T0=hot(h),drop=(T0-(32-(T0-32)/4.5))*(T0>32?1:0)*a;
 const S=W/10.5,ox=1.35*S,oy=H-(o.ground||.55)*S;c.setTransform(1,0,0,1,0,0);
 const X=x=>ox+x*S,Y=y=>oy-y*S;
 off=off||document.createElement('canvas');off.width=NX;off.height=NY;const oc=off.getContext('2d'),im=oc.createImageData(NX,NY);
 for(let j=0;j<NY;j++)for(let i=0;i<NX;i++){const x=(i/NX*W-ox)/S,y=(oy-j/NY*H)/S;
  const inn=ss(.7,1.5,x)*(1-ss(8,9.6,x)*.75),low=1-ss(1.5+.12*Math.sin(x*2+t),2.75,y),f=inn*low*(1-.18*ss(3,8,x))*1.12;
  const roof=ss(2.3,3.1,y)*ss(.5,1.5,x)*(1-ss(8,9,x))*1.2;
  const C=col(T0+roof-drop*f),k=(j*NX+i)*4;im.data[k]=C[0];im.data[k+1]=C[1];im.data[k+2]=C[2];im.data[k+3]=255}
 oc.putImageData(im,0,0);c.imageSmoothingEnabled=true;c.imageSmoothingQuality='high';c.drawImage(off,0,0,W,H);
 // sun
 const sx=X(lerp(-1.6,9.2,cl((h-6)/13,0,1))),sy=Y(3.2+1.15*Math.sin(Math.PI*cl((h-6)/13,0,1)));c.fillStyle='rgba(255,246,214,.9)';c.beginPath();c.arc(sx,sy,.17*S,0,7);c.fill();
 // ground
 c.fillStyle='#b77f58';c.fillRect(0,Y(0),W,H);c.fillStyle='#d8d6cf';c.fillRect(X(.7),Y(.07),7.6*S,.09*S);
 // wind streaks
 c.strokeStyle='rgba(255,255,255,.55)';c.lineCap='round';c.lineWidth=.022*S;for(let i=0;i<4;i++){const u=(t*.16+i/4)%1,x=lerp(-2.6,.1,u),y=1.05+.42*i;c.globalAlpha=Math.sin(Math.PI*u)*.8;c.beginPath();c.moveTo(X(x),Y(y));c.bezierCurveTo(X(x+.2),Y(y+.05),X(x+.35),Y(y-.05),X(x+.55),Y(y));c.stroke()}c.globalAlpha=1;
 // far posts + roof
 c.fillStyle='#a8703f';for(const x of[1,4.5,8])c.fillRect(X(x)-.05*S,Y(x==4.5?3.25:2.55),.1*S,(x==4.5?3.25:2.55)*S);
 // cages
 const heat=ss(31.2,35,T0-drop);let n=0;for(const x0 of[1.95,5.05])for(let r=0;r<3;r++){const y=.42+r*.43,L=2.1;
  for(let k=0;k<7;k++)hen(c,X(x0+.18+k*.29),Y(y+.03),S*.98,t,n++,heat);
  c.strokeStyle='rgba(70,80,86,.55)';c.lineWidth=Math.max(1,.011*S);c.beginPath();for(let k=0;k<=14;k++){c.moveTo(X(x0+k*L/14),Y(y));c.lineTo(X(x0+k*L/14),Y(y+.38))}c.moveTo(X(x0),Y(y+.38));c.lineTo(X(x0+L),Y(y+.38));c.stroke();
  c.fillStyle='#2c8a55';c.fillRect(X(x0-.04),Y(y+.05),(L+.08)*S,.075*S);
  c.fillStyle='#69757c';for(const q of[x0,x0+L])c.fillRect(X(q)-.018*S,Y(1.72),.036*S,1.68*S)}
 // mist
 if(a>.01){for(let i=0;i<520;i++){const sp=.28+.3*R(i),u=(t*sp*.42+R(i+900))%1,ang=(R(i+300)-.5)*1.1;
   const x=.9+u*6.3*(0.55+.55*R(i+50))+Math.sin(t*1.3+i)*.03,y=1.7+ang*.55*Math.min(1,u*5)-u*1.05*R(i+70)+.05*Math.sin(t+i*3);
   c.globalAlpha=a*Math.min(1,u*14)*Math.pow(1-u,1.3)*.5;c.fillStyle='#fff';c.beginPath();c.arc(X(x),Y(y),S*(.014+.075*u*(.4+R(i+5)))*1,0,7);c.fill()}c.globalAlpha=1}
 // walls, roof
 c.fillStyle='#efede7';for(const x of[.93,7.93])c.fillRect(X(x),Y(.6),.14*S,.6*S);
 c.strokeStyle='#8fa0ad';c.lineWidth=.085*S;c.lineJoin='round';c.beginPath();c.moveTo(X(.35),Y(2.45));c.lineTo(X(4.5),Y(3.32));c.lineTo(X(8.65),Y(2.45));c.stroke();
 c.save();c.translate(X(2.55),Y(3.05));c.rotate(-.206);c.fillStyle='#16294a';c.fillRect(-.55*S,-.06*S,1.1*S,.07*S);c.fillStyle='#4c74b8';for(let i=0;i<5;i++)c.fillRect((-.51+i*.21)*S,-.055*S,.17*S,.02*S);c.restore();
 // drum on blocks
 c.fillStyle='#c4c2bb';c.fillRect(X(-1.0),Y(.5),.24*S,.5*S);c.fillRect(X(-.52),Y(.5),.24*S,.5*S);c.fillStyle='#8a5a30';c.fillRect(X(-1.08),Y(.56),.88*S,.07*S);
 c.fillStyle='#1f63c4';c.beginPath();c.roundRect(X(-.96),Y(1.4),.64*S,.84*S,.05*S);c.fill();const lv=o.empty?.04:lerp(.72,.34,cl((h-10.7)/9,0,1));c.fillStyle='rgba(190,225,255,.75)';c.fillRect(X(-.9),Y(.6+lv),.52*S,lv*S);c.fillStyle='rgba(255,255,255,.28)';for(const y of[.85,1.12])c.fillRect(X(-.98),Y(y),.68*S,.03*S);
 // pipe drum -> pump -> fogger
 c.strokeStyle='#22262a';c.lineWidth=.042*S;c.beginPath();c.moveTo(X(-.34),Y(.68));c.lineTo(X(.42),Y(.68));c.lineTo(X(.42),Y(1.7));c.lineTo(X(.84),Y(1.7));c.stroke();
 if(a>.05){c.strokeStyle='#7cc4ff';c.lineWidth=.018*S;c.setLineDash([.09*S,.12*S]);c.lineDashOffset=-t*.5*S;c.beginPath();c.moveTo(X(-.34),Y(.68));c.lineTo(X(.42),Y(.68));c.lineTo(X(.42),Y(1.7));c.lineTo(X(.84),Y(1.7));c.stroke();c.setLineDash([])}
 c.fillStyle='#2b2f33';c.beginPath();c.roundRect(X(-.1),Y(.79),.34*S,.2*S,.04*S);c.fill();c.fillStyle=a>.3?'#4be07a':'#8b9298';c.beginPath();c.arc(X(.07),Y(.69),.035*S,0,7);c.fill();
 c.fillStyle='#fff';c.beginPath();c.roundRect(X(.24),Y(1.42),.36*S,.36*S,.04*S);c.fill();c.fillStyle='#1c1c1c';c.fillRect(X(.29),Y(1.37),.26*S,.11*S);c.fillStyle=a>.3?'#4be07a':'#f0a13a';c.beginPath();c.arc(X(.42),Y(1.16),.035*S,0,7);c.fill();
 c.fillStyle='#d8352a';c.beginPath();c.roundRect(X(.8),Y(1.76),.12*S,.12*S,.02*S);c.fill();
 // sensor
 c.strokeStyle='#22262a';c.lineWidth=.014*S;c.beginPath();c.moveTo(X(4.55),Y(3.2));c.lineTo(X(4.55),Y(1.42));c.stroke();c.fillStyle='#fff';for(let i=0;i<4;i++){c.beginPath();c.roundRect(X(4.46),Y(1.43-i*.05),.18*S,.035*S,.015*S);c.fill()}
 return{X,Y,S}}
window.PenSim={hen,R,col,state,draw,hot,ss,cl,lerp,time:h=>{let H=Math.floor(h),m=Math.floor((h-H)*60);return((H+11)%12+1)+':'+String(m).padStart(2,'0')+(H<12?' am':' pm')}};
})();
