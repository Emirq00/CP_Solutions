#include <stdio.h>
#include <string.h>

int solve(char str[], int len){
	int i, j, result = 0;
    int count[256] = {0}; 

    for(i = 0; i < len; i++){
        if((unsigned char)count[str[i]] == 0){
            result += 2; 
        } else {
            result += 1; 
        }
        count[(unsigned char)str[i]]++;
    }
    return result; 
}

int main(){
	int input, i, len, str[35], solution[input];
	scanf("%d", &input);
	for(i=0; i<input; i++){
		scanf("%d", &len);
		fflush(stdin);
		scanf("%20[^\n]", &str);
		fflush(stdin);
		solution[i]=solve(str, len);
	}
	for(i=0; i<input; i++){
		printf("%d\n", solution[i]);
	}
}


