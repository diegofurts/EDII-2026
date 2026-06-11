#include <cstdio>
#include <limits>

using namespace std;

#define max 100000

int combina(int n, int *v, int ini, int fim) {

	// pivos e as suas respectivas somas
	int se = 0;
	int sd = 0;
	int meio = (ini + fim) / 2;

	// soma parcial
	int sparc = 0;
	// verifica a maior soma do meio até alguém
	// mais à esquerda
	for (int i = meio; i >= ini ; i--) { //ate aqui
		sparc += v[i];
		se = se>sparc?se:sparc;
	}

	// parecido, mas pra direita
	sparc = 0;
	for (int i = meio+1; i < fim ; i++) { //ate aqui
		sparc += v[i];
		sd = sd>sparc?sd:sparc;
	}


	// daqui pra baixo é sanity check

	// soma total é a maior da direita mais a maior da esquerda
	int ss = se + sd;

	if (ss > se && ss > sd) { // se deu certo eeeeee
		return ss;
	} else if (se > sd){ // se a direita atrapalha
		return se;
	} else { // outro caso (esquerda atrapalha)
		return sd;
	}


}

int resolve(int n, int *v, 
	int ini, int fim) {

	// se os ponteiros se cruzaram
	if (fim <= ini) {
		return v[ini];
	}

	int meio = (ini + fim) / 2;
	int smax;

	int se = resolve(n, v, ini, meio);
	int sd = resolve(n, v, meio + 1, fim);
	int sc = combina(n, v, ini, fim);

	// soma max é: if (se>sd), se; senão sd
	smax = se>sd?se:sd;

	// mas não é a da intersecção/combinação?
	smax = sc>smax?sc:smax;

	return smax;

}

int main() {

	int n, v[max];

	scanf("%d ", &n);
	for (int i = 0; i < n; i++)
		scanf("%d ", &v[i]);
	
	printf("%d\n", resolve(n, v, 0, n));

}