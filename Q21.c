#include <stdio.h>

int main(){
	int L, N, W, H;
	scanf("%d\n", &L);
	scanf("%d\n", &N);
	for (int i = 0; i < N; i++) {
		scanf("%d %d\n", &W, &H);
		if (W < L || H < L) {
			printf("UPLOAD ANOTHER\n");
		}
		else if (W >= L && H >= L && W != H) {
			printf("CROP IT\n");
		}
		else {
			printf("ACCEPTED\n");
		}
	}
	return 0;
}