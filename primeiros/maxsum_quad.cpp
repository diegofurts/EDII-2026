#include <cstdio>
#include <limits>

using namespace std;

#define max 100000

int main() {

	int n, v[max];

	scanf("%d ", &n);
	for (int i = 0; i < n; i++)
		scanf("%d ", &v[i]);
	
	int melhor_soma = 0;
	int soma_parcial = 0;

	for (int i=0; i < n; i++) { // daqui
		soma_parcial = 0;
		for (int j=i; j < n; j++) { // até aqui
			soma_parcial += v[j];
			if (soma_parcial > melhor_soma) {
				melhor_soma = soma_parcial;
			}
		}
	}

	printf("%d\n", melhor_soma);

}