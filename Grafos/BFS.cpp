============================= EM UM GRAFO NORMAL =============================================
#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void bfs(vector<vector<int>> &vizinhos, vector<int> &distancia, int v){
   distancia[v] = 0;
   queue<int> fila;
   fila.push(v);


   while(!fila.empty()){
       int u = fila.front(); fila.pop();
       for(int w : vizinhos[u]){
           if(distancia[w] == -1){
               distancia[w] = distancia[u] + 1;
               fila.push(w);
           }
       }
   }
}

============================= NO GRID =============================================
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};

bool validar(vector<vector<int>> &tabuleiro, int x, int y){return x >= 0 and y >= 0 and x < tabuleiro.size() and y < tabuleiro[0].size();}

void bfs(vector<vector<int>> &tabuleiro, vector<vector<int>> &distancia, int x0, int y0){
   distancia[x0][y0] = 0;
   queue<pair<int, int>> fila;
   fila.push({x0, y0});


   while(!fila.empty()){
       auto [x, y] = fila.front(); fila.pop();
       for(int i = 0; i < 4; i++){
           int xj = x + dx[i], yj = y + dy[i];
           if(validar(tabuleiro, xj, yj) && (distancia[xj][yj] == -1)){
               distancia[xj][yj] = distancia[x][y] + 1;
               fila.push({xj, yj});
           }
       }
   }
}
