#include <stdio.h>

int main(){
	int T, g, p, n;
	scanf("%d", &T);
	for (int i = 1; i <= T; i++) {
		int p1 = 0, p2 = 0;
		scanf("%d %d", &g, &p);
		scanf("%d", &n);
		for (int j = 1; j <= n; j++) {
			int i1, i2;
			scanf("%d %d", &i1, &i2);
			if (i1 == 1) {
				p1++;
			}
			if (i2 == 1) {
				p2++;
			}
		}
		int c1, c2, c;
		c1 = p1 * g + p2 * p;
		c2 = p1 * p + p2 * g;
		if (c1 < c2) {
			printf("%d\n", c1);
		}
		else {
			printf("%d\n", c2);
		}
	}
	return 0;
}