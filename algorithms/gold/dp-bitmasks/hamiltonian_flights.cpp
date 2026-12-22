/*
 * Hamiltonian Flights — CSES 1690
 * https://cses.fi/problemset/task/1690
 * Tags: dp, bitmask, graphs
 *
 * Primeira solução, feita olhando a resposta. Refeita sem olhar no maratona (U23, resolvido).
 */
#include <bits/stdc++.h>
using namespace std;

template <typename T, typename U>
istream& operator>>(istream& is, pair<T, U>& p) {
	return is >> p.first >> p.second;
}

template <typename T>
istream& operator>>(istream& is, vector<T>& v) {
	for(auto& elem: v){
		is >> elem;
	}
	return is;
}

template <typename T, typename U>
ostream& operator<<(ostream& os, const std::pair<T, U>& p) {
	return os << "{" << p.first << ", " << p.second << "}";
}

template <typename T>
concept IterableContainer = requires(T t) {
    begin(t);
    end(t);
} && !is_convertible_v<T, string_view>;

template<IterableContainer Container>
ostream& operator<<(ostream& os, const Container& c) {
	os << "[";
	bool first = true;
	for(const auto& elem : c){
	if(!first) os << ", ";
 		os << elem;
		first = false;
	}
	return os << "]";
}

#define fastio ios_base::sync_with_stdio(false), cin.tie(nullptr);
#define int long long
#define ld long double
#define endl '\n'

void file(string s){
	freopen((s + ".in").c_str(), "r", stdin);
	freopen((s + ".out").c_str(), "w", stdout);
}

const int MAX_N = 20;
const int MOD = 1e9 + 7;
int dp[1 << MAX_N][MAX_N];
vector<int> aresta_inv[20];

signed main(){
	// fastio;
	int n, m;
	cin >> n >> m;
	for(int i = 0; i < m; i++){
		int a, b;
		cin >> a >> b;
		aresta_inv[b - 1].push_back(a - 1);
	}

	dp[1][0] = 1;

	for(int mascara = 2; mascara < 1 << n; mascara++){
		if((mascara & (1 << 0)) == 0) continue;
		if((mascara & (1 << (n - 1))) && mascara != ((1 << n) - 1)) continue;
		for(int cidade = 0; cidade < n; cidade++){
			if((mascara & (1 << cidade)) == 0) continue;

			int mascara_anterior = mascara - (1 << cidade);
			
			for(auto cidade_anterior:aresta_inv[cidade]){
				if(mascara & (1 << cidade_anterior)){
					dp[mascara][cidade] += dp[mascara_anterior][cidade_anterior];
					dp[mascara][cidade] %= MOD;
				}
				
			}
		}
	}

	cout << dp[(1 << n) - 1][n - 1] << endl;

	return 0;
}

// 0001
// 0011
// 0101
// 0111
// 1001
// 1011
// 1101
// 1111

// Primeiro insiro todas as viagens que chegam ate n
// Depois vou processando

// Pior caso 
// Se fizermos por busca completa:
// Inserindo cada rota 1 -> n, por exemplo, e processando um por um.
// No primeiro posso ter 19 (cidade[i] -> n),
// depois 18 * 19, porque tenho 20 - 2 (ja escolhidos),
// seguindo desse modo fica fatorial 19!

// Para fazer de forma eficiente:
// {BITMASK, LAST} -> consigo saber o caminho e guardo e
// Uso uma bitmask, entao faco: bitmask[n bits][atual] += bitmask[n - 1 bits][ultimo]
// Caso atual -> ultimo
// Assim, itero pela quantidade de sets * quantidade de cidades

// O que me pega e que se iterar normalmente eles ja vao incluir os subsets anteriores