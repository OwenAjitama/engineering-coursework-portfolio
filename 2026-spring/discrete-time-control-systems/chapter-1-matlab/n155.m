gcf
numg=[3 -1.8 0.72];
deng=[1 -0.5416 0.0385 0.3920];
g=tf(numg,deng,1);
numgstep=[numg 0];
dengstep=conv(deng,[1 -1]);
gstep=tf(numgstep,dengstep,1)
dtime=[0:90];
yi=impulse(gstep,dtime)
subplot(2,1,1)
stem(dtime,yi,'filled')
ys=step(g,dtime);
subplot(2,1,2)
stem(dtime,ys,'filled')
dcgain(g)
ys_ss=ys(end)
ys_ss=ys(max(dtime))

subplot(1,1,1)
num=[3 -1.8 0.72];
den=[1 -0.5416 0.0385 0.3920];
ts=0.2;
g=tf(num,den,ts);
dtime=[0:ts:8]';
u=2.0*ones(size(dtime));
ii=find(dtime>=2.0);
u(ii)=0.5;
y=lsim(g,u,dtime);
stem(dtime,y,'filled'),grid
hold on
plot(dtime,u,'o')
hold off
text(2.3,-1.8,'output')
text(1.6,2.3,'input')