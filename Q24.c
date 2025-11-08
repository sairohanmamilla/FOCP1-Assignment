#include <stdio.h>
#include <ctype.h>

int main(){
	int i;
	char S[101];
	scanf("%s", S);
	while (S[i] != '\0') {
        if (islower(S[i])) {
            S[i] = toupper(S[i]);
        }
		else if (isupper(S[i])) {
            S[i] = tolower(S[i]);
        }
		i++;
    }
    printf("%s\n", S);
	return 0;
}