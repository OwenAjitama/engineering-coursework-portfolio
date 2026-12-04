gcf
num=[3.5 -2.1];
den=[1 -1.5 0.56];
[rGoz,pGoz,other]=residue(num,[den 0])
t=0:60;
y=rGoz(2,1).*(t.*(pGoz(2,1).^(t-1)))+rGoz(1,1).*(pGoz(1,1).^t)
y1=zeros(1,61);
y1(1,1)=rGoz(3,1);
y=y+y1;
t=ts*t;
stem(t,y,'filled')
grid
