#include <stdio.h>

int validador(int n, int m, int k, int b[], int c[]){
	int cont=0, i, j;
	for(i=0; i<n; i++){
		for(j=0; j<m; j++){
			if(b[i]+c[j]<=k){
				cont++;
			}
		}
	}
	return cont;
}

int main(){
	int t, indice, n, m, k, i;
	scanf("%d", &t);
	int resultados[t];
	for (indice=0; indice < t; indice++){
		scanf("%d %d %d", &n, &m, &k);
		int b[n];
		int c[m];
		
		for(i=0; i<n; i++){
			scanf("%d", &b[i]);
		}
		
		for (i=0; i<m; i++){
			scanf("%d", &c[i]);
		}
		resultados[indice]=validador(n, m, k, b, c);
	}
	for(i=0; i<t; i++){
		printf("%d\n", resultados[i]);
	}
}
