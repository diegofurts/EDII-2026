#include <cstdio>
#include <limits>

using namespace std;

#define max 100000

int combina(int n, int *v, 
	int ini, int fim) {

	int se = 0;
	int sd = 0;
	int meio = (ini + fim) / 2;

	int sparc = 0;
	for (int i = meio; i >= ini ; i--) { //ate aqui
		sparc += v[i];
		se = se>sparc?se:sparc;
	}

	sparc = 0;
	for (int i = meio+1; i < fim ; i++) { //ate aqui
		sparc += v[i];
		sd = sd>sparc?sd:sparc;
	}

	int ss = se + sd;
	if (ss > se && ss > sd) {
		return ss;
	} else if (se > sd){
		return se;
	} else {
		return sd;
	}

}

int resolve(int n, int *v, 
	int ini, int fim) {

	if (fim <= ini) {
		return v[ini];
	}

	int meio = (ini + fim) / 2;
	int smax;

	int se = resolve(n, v, ini, meio);
	int sd = resolve(n, v, meio + 1, fim);
	int sc = combina(n, v, ini, fim);

	smax = se>sd?se:sd;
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