numg=[3 -3.2 0.74];
deng=[1 -0.3725 0.0342 0.3288];
[rGoz,pGoz,other]=residue(numg,[deng 0])
G=tf(numg,deng,-1)
impulse(G)
[y,k]=impulse(G);
stem(k,y,'filled');
impulse(G)
[y,k]=impulse(G,20); stem(k,y,'filled'),grid
