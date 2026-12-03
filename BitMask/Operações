=========================== DADOS ===================================
*long long chega a 2^60;
*10^5 em binário é 11000011010100000 (tem 17 bits)
*10^9 tem 30 bits

=========================== BIT SHIFTING =============================
dois_elevado_a_n = (1 << n); //shift left (<-) do 1 em n vezes;
dois_elevado_a_nll = (1LL << n); // precisa se n >= 32

um = (dois_elevado_a_n >> n);  //shift right (->) do 1 em n vezes;

========================== MANIPULAÇÃO DE BITS =======================
tah_ligado = mask & (1 << i) //ver se o bit i tá ligado
mask |= (1 << i) //ligar o bit i
mask &= ~(1 << i) //desligar o bit i
mask ^= (1 << i) //flipar o bit i

========================== TRUQUES ===================================
lsb = mask & -(mask); //pega o bit menos significativo (retorna a potência e não a posição)

pot_2 = mask != 0 && !(mask & (mask - 1)) // testar se é potência de dois

//contar bits acesos
//são DOIS "_" no começo
acesos = __builtin_popcount(mask);
acesos_ll = __builtin_popcountll(mask);
