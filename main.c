#include <stdio.h>
#include <stdlib.h>

typedef struct{
	int ra;
	char nome[50];
	char curso[50];
	float notas[4];
	int anoInicio;
	int idade;
	int f;
} Aluno;
void fim(){
	getchar();
	getchar();
}
float media(Aluno a[], int x){
	return (a[x].notas[0]+a[x].notas[1]+a[x].notas[2])/3;
}
void exibir(Aluno a[], int x){
	int i;
	printf("\nNome: %s",a[x].nome);
	printf("\nra: %d",a[x].ra);
	printf("\nIdade: %d",a[x].idade);
	printf("\n\nCurso: %s",a[x].curso);
	printf("\nAno de inicio: %d\n",a[x].anoInicio);
	for(i = 0; i<3; i++){
		printf("\nNota %d: %.2f",i+1,a[x].notas[i]);
	}
	printf("\nMedia: %.2f", media(a,x));
}
void registrar(Aluno a[]){	
	int i, x = 0;
	while(a[x].f == 1){
		x++;
	}
	printf("ra:");
	scanf("%d",&a[x].ra);
	printf("Nome: ");
	getchar(); 
	fgets(a[x].nome, 50, stdin);
	printf("Curso:");
	getchar(); 
	fgets(a[x].curso, 50, stdin);
	printf("Idade:");
	scanf("%d",&a[x].idade);
	for(i = 0; i<3; i++){
		printf("Nota %d:",i+1);
		scanf("%f",&a[x].notas[i]);
	}
	printf("Ano de inicio:");
	scanf("%d",&a[x].anoInicio);
	a[x].f = 1;
	system("cls");
	exibir(a,x);
	fim();
}
void lerTudo(Aluno a[]){
	int i;
	for(i=0;i<41;i++){
		if(a[i].f == 1){
			exibir(a,i);
		}
	}
	fim();
}
void maiormedia(Aluno a[]){
	int i,m;
	float Media, maior = -1;
	for(i=0;i<41;i++){
		Media = media(a,i);
		if((a[i].f == 1) && (Media > maior)){
			maior = Media;
			m = i;
		}
	}
	exibir(a,m);
	fim();
}
void buscara(Aluno a[], int r){
	int n = -1;
	while(n < 40){
		n++;
		if(a[n].ra == r)
			n +=41;
	}
	n-=41;
	if(n<0){
		printf("\nra: nao valido;");
	}
	else
		exibir(a,n);
	fim();
}
void excluir(Aluno a[], int r){
	int n = -1;
	while(n < 40){
		n++;
		if(a[n].ra == r)
			n +=41;
	}
	n-=41;
	if(n<0){
		printf("\nra: nao valido;");
	}
	else{
		a[n].f = 0;
		a[n].ra=0;
	}
	fim();
}
void mediamedia(Aluno a[]){
	int i,n=0;
	float t=0;
	for(i=0;i<41;i++){
		if(a[i].f == 1){
			t += media(a,i);
			n++;
		}
	}
	printf("media das medias: %f",t/n);
	fim();
}
int main(int argc, char *argv[]) {
	int cont = 1, op, ra, i;
	Aluno alunos[40];
	for(i = 0; i < 40; i++)
    	alunos[i].f = 0;
	do{
		system("cls");
		printf("------------------------------ LISTA DE FUNCOES ------------------------------\n\n");
		printf("[1]-Cadastrar novo aluno\n");
		printf("[2]-Listar todos os alunos\n");
		printf("[3]-Buscar aluno pelo RA\n");
		printf("[4]-Exibir o aluno com a maior media\n");
		printf("[5]-Exibir a media das medias\n");
		printf("[6]-Excluir um aluno pelo RA\n");	
		printf("[0]-sair\n\n");
		printf("------------------------------------------------------------------------------\n");
		printf("selecione a funcao desejada:");
		scanf("%d",&op);
		switch(op){
			case 1:
				system("cls");
				registrar(alunos);
				break;
			case 2:
				system("cls");
				lerTudo(alunos);
				break;
			case 3:
				system("cls");
				printf("digite o ra");
				scanf("%d",&ra);
				buscara(alunos, ra);
				break;
			case 4:
				system("cls");
				maiormedia(alunos);
				break;
			case 5:
				system("cls");
				mediamedia(alunos);
				break;
			case 6:
				system("cls");
				printf("digite o ra");
				scanf("%d",&ra);
				excluir(alunos,ra);
				break;
			default:
				cont = 0;
		}
	}while(cont == 1);
	system("cls");
	printf("\n\n------------------------------------------------------------------------------\n\n");
	printf("Fim do programa");
	printf("\n\n------------------------------------------------------------------------------\n\n");
	return 0;
}
