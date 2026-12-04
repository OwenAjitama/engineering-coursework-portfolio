a = 0.4 * exp(j*5*pi/36);   % 0.4*e^{j*25°}
b = 0.4 * exp(-j*5*pi/36);  % 0.4*e^{-j*25°}
ts = 0.3;
t = 0:50;
y = 2 * (0.4.^t) .* cos(t * (5*pi/36));  % 理论解
num = [1];                   %无零点 → num = [1]
den = conv([1 -a], [1 -b]); %新分母：(z - a)(z - b)
g1 = tf(num, den, ts);
[y_imp, k_imp] = impulse(g1, 20);
stem(k_imp, y_imp, 'filled'), grid