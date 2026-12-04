#include <stdio.h>

int main(int ac, char **av){

	if (ac != 2)
		return 1;
	FILE *fd = fopen(av[1], "r");
	if (!fd)
		return perror("Error open fd"), 1;
	int num;
	int count[1000] = {0};
	while (fscanf(fd, "%3d", &num) == 1){
			count[num] += 1;
	}
	fclose(fd);

	int idf = 100;
	int ids = 100;
	int idt = 100;
	for (int i = 999; i > 100; i--){
		if (count[i] == 0)
			continue ;
		if (count[i] < count[idt]){
			idt = i;
		}
		if (count[idt] < count[ids]){
			int tmp = idt;
			idt = ids;
			ids = tmp;
		}
		if (count[ids] < count[idf])
		{
			int tmp = ids;
			ids = idf;
			idf = tmp;
		}
	}

	int res = idf * ids * idt;

	printf("id max -> %d | ", idf);
	printf("max -> %d\n", count[idf]);

	printf("id mid -> %d | ", ids);
	printf("mid -> %d\n", count[ids]);

	printf("id min -> %d | ", idt);
	printf("min -> %d\n", count[idt]);

	printf("%d\n", res);

	return 0;
}
