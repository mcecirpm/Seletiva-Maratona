//pressupõe vetores não nulos
ll cross(ll x1, ll y1, ll x2, ll y2){
    return x1*y2 - x2*y1;
}

struct PT{
    int x, y;
    int half(){
        return (y < 0 || (y == 0 && x < 0));
    }
    ll lucro;
};

bool cmp_ang(PT ponto1, PT ponto2){
    if(ponto1.half() != ponto2.half()){
        return ponto1.half() < ponto2.half();
    }

    return cross(ponto1.x, ponto1.y, ponto2.x, ponto2.y) > 0;
}

vector<PT> pontos;
sort(pontos.begin(), pontos.end(), cmp_ang);
