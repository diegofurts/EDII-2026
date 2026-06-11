#include <cstdio>

#define max 10000

int exponenciacao(int a, int b) {

	if (b==1)
		return a;

	int e = exponenciacao(a, b/2);

	if (b%2 == 0) // par
		return (e * e) % max;
	else // impar
		return (((e * e) % max) * a) % max;


}

int main() {

	int a, b;

	// ler a e b, imprimir (a^b) % max
	scanf("%d %d ", &a, &b);
	printf("(%d^%d) mod %d = ", a, b, max);
	printf("%d\n", exponenciacao(a,b));

}