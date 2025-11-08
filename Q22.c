#include <stdio.h>

int main(){
	char word[21];
	int nz = 0, no = 0, i = 0;
	scanf("%s", &word);
	while (word[i] != '\0') {
		if (word[i] == 'z') {
			nz++;
		}
		else if (word[i] == 'o') {
			no++;
		}
		i++;
	}
	if ((2*nz) == no) {
		printf("Yes");
	}
	else {
		printf("No");
	}
	return 0;
}