//Elas encontram o MÍNIMO, para ver o máximo, basta trocar os < dos f
//F calcula a função pela qual estamos procurando

===================== INTEIRA =================================
while(r -  L > 2){
    ll m1 = L + (r - L) / 3;
    ll m2 = r - (r - L) / 3;

    ll valor1 = f(m1);
    ll valor2 = f(m2);

    if (valor1 < valor2) {
        r = m2;
    } 

    else if (valor1 > valor2) {
        L = m1;
    } 
            
    else {
        L = m1;
        r = m2;
    }
}

ll melhor_posicao = L;
ll melhor_valor = f(L);

for (ll x = L + 1; x <= r; x++) {
    ll valor = f(x);
    if (valor < melhor_valor) {
        melhor_valor = valor;
        melhor_posicao = x;
    }
}

====================== NÃO INTEIRA =============================
for(int j = 0; j < 100; j++){
    ld m1 = L + (r - L) / 3;
    ld m2 = r - (r - L) / 3;

    ld valor1 = f(m1);
    ld valor2 = f(m2);

    if (valor1 < valor2) {
        r = m2;
    } 

    else if (valor1 > valor2) {
        L = m1;
    } 
            
    else {
        L = m1;
        r = m2;
    }
}

ld melhor_posicao = L + (r - L) / 2;
ld melhor_valor = f(melhor_posicao);
