numg=[0.6 0.07 0.01];
deng=[1 -3.2 1.43 -0.56];
g=tf(numg,deng,-1)
get(g);
[nn, dd]=tfdata(g,'v')
[zz,pp,kk]=zpkdata(g,'v')
%Unite circle region with distrbuting zeros points and poles points
hold on
pzmap(g), hold off
axis equal
