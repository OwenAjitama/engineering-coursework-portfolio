ts=0.1;
gp=tf(1,[1 1 0]);
gz=c2d(gp,ts,'zoh');
kz=tf(6*[1,-0.85],[1 -0.6],ts); 
sys_ta=feedback(gz*kz,1,-1);
p=pole(sys_ta); %求系统极点
radii=abs(p); %求极点幅值
angl=angle(p); %求极点相位
damp(sys_ta);
real_s=log(radii)/ts;
img_s=angl/ts;
zeta=cos(atan(-img_s./real_s));
wn=sqrt(real_s.^2+img_s.^2);