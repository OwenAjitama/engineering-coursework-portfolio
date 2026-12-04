gcf
ts = 0.6;
num = [1 0.7];  % 零点 z = -0.7 → 因子 (z + 0.7) → 系数 [1, 0.7]
den = conv([1 -exp(j*2*pi/9)], [1 -exp(-j*2*pi/9)]);  % 极点 e^{±j*2π/9}
g1 = tf(num, den, ts);
[y, k] = impulse(g1, 20);
stem(k, y, 'filled'), grid

a=0.4*exp(j*25*pi/180);
b=0.4*exp(-j*25*pi/180);
ts=0.3;
t=0:50;
y=2*(0.4.^t).*cos(t.*(pi*25/180))
g1=tf(num,den,ts);
[y,k]=impulse(g1,20);
stem(k,y,'filled'),grid
