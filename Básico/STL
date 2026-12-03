====================== VETOR ===================================
// Cria um vetor de inteiros
vector<int> vec; // O(1)

// Cria um vetor de inteiros com tamanho 10
vector<int> vec2(10); // O(n)

// Cria um vetor de inteiros com tamanho
// 10, inicializado com 5
vector<int> vec3(10, 5); // O(n)

// Adiciona o elemento 1 ao final do vetor
vec.push_back(1); // O(1) amortizado

// Remove o último elemento do vetor
vec.pop_back(); // O(1)

// Retorna o tamanho atual do vetor
vec.size(); // O(1)

// Retorna true se o vetor estiver vazio, caso contrário false
vec.empty(); // O(1)

// Acessa o primeiro elemento do vetor e atribui o valor 10
vec[0] = 10; // O(1)


====================== STRING ===================================
// Strings são representadas por aspas duplas
// Chars são representados por aspas simples
string s = "Meu nome é Lua";

// Retorna uma substring da posição 11 com tamanho 3
s.substr(11, 3); // "Lua"

// Retorna a posição da primeira ocorrência de "nome"
s.find("nome"); // 4

// Se "c++" não for encontrado, find retorna string::npos
if (s.find("c++") == string::npos) {
    cout << "'c++' não foi encontrado";
}

// Converte string para inteiro e vice-versa
int n = stoi("123");
ll n = stoll("1111111111111111111111111");
string n_str = to_string(456);

=================== MAP ==========================================
// Cria um mapa de inteiros
map<int, int> m; // O(1)

// Insere o elemento 5 no mapa
m[5] = 1; // O(log n)

// Verifica se o elemento 5 está no mapa
m.count(5) // O(log n)

// Encontra o elemento 5 no mapa
m.find(5) // O(log n)

// Acessa o valor associado ao elemento 5 no mapa
m[5] // O(log n)

// Remove o elemento 5 do mapa
m.erase(5) // O(log n)

// Cria um multimapa de inteiros
multimap<int, int> ms; // O(1)

// Insere o elemento 5 no multimapa
ms.insert({5, 1}); // O(log n)

// Verifica quantas vezes o elemento 5 está no multimapa
ms.count(5) // O(log n * k),
            // onde k é o número de ocorrências de 5

// Encontra o primeiro elemento 5 no multimapa
ms.find(5) // O(log n)

// Remove a primeira ocorrência do elemento 5 do multimapa
ms.erase(ms.find(5)) // O(log n)

=========================== SET =================================
// Cria um conjunto de inteiros
set<int> s; // O(1)

// Insere o elemento 5 no conjunto
s.insert(5) // O(log n)

// Verifica se o elemento 5 está no conjunto
s.count(5) // O(log n)

// Encontra o elemento 5 no conjunto
auto x = s.find(5) // O(log n)
//se referir ao termo
int cara = *(x);

// Remove o elemento 5 do conjunto
s.erase(5) // O(log n)

// Cria um multiconjunto de inteiros
multiset<int> ms; // O(1)

// Insere o elemento 5 no multiconjunto
ms.insert(5) // O(log n)

// Verifica quantas vezes o elemento 5 está no multiconjunto
ms.count(5) // O(log n * k),
            // onde k é o número de ocorrências de 5

// Encontra o primeiro elemento 5 no multiconjunto
ms.find(5) // O(log n)

// Remove a primeira ocorrência do elemento 5 do multiconjunto
ms.erase(ms.find(5)) // O(log n)


=========================== STACK & QUEUE =======================
// Cria uma pilha de inteiros
stack<int> st; // O(1)

// Adiciona o elemento 5 ao topo da pilha
st.push(5); // O(1)

// Remove o elemento do topo da pilha
st.pop(); // O(1)

// Retorna o elemento do topo da pilha
st.top(); // O(1)

// Cria uma fila de inteiros
queue<int> q; // O(1)

// Adiciona o elemento 5 ao final da fila
q.push(5); // O(1)

// Remove o elemento do início da fila
q.pop(); // O(1)

// Retorna o elemento do início da fila
q.front(); // O(1)

=========================== DEQUE ===============================
// Cria uma deque de inteiros
deque<int> dq; // O(1)

// Adiciona o elemento 5 ao final da deque
dq.push_back(5); // O(1)

// Remove o elemento do início da deque
dq.pop_front(); // O(1)

// Retorna o elemento do início da deque
dq.front(); // O(1)

// Adiciona o elemento 10 ao início da deque
dq.push_front(10); // O(1)

// Remove o elemento do final da deque
dq.pop_back(); // O(1)

// Retorna o elemento do final da deque
dq.back(); // O(1)

========================== PAIR ===============================
// Cria um par de inteiro e string
pair<int, string> p; // O(1)

// Inicializa o par com valores
p = {5, "C++"}; // O(1)

// Acessa e modifica os valores do par
p.first = 10; // O(1)
p.second = "Lua"; // O(1)

// Desestrutura o par em duas variáveis
auto [num, lang] = p; // O(1)

====================== TUPLE ==================================
// Cria uma tupla de inteiro, string e double
tuple<int, string, double> t; // O(1)

// Inicializa a tupla com valores
t = {5, "C++", 3.14}; // O(1)

// Acessa e modifica os valores da tupla
get<0>(t) = 10; // O(1)
get<1>(t) = "Lua"; // O(1)
get<2>(t) = 2.71; // O(1)

// Desestrutura a tupla em três variáveis
auto [num2, lang2, val] = t; // O(1)
