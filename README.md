# Gerenciamento de alunos com struct em C

O projeto tem como objetivo criar um sistema simples de gestão de alunos, utilizando arrays e structs, operado por meio de uma interface de linha de comando (CLI). Atualmente, a quantidade de alunos é limitada a um array com 40 posições, e os dados são armazenados de forma volátil, sendo perdidos ao encerrar a execução do programa.


*`Este projeto possui intuito acadêmico. Foi desenvolvido inicialmente como exercício durante o curso de Análise e Desenvolvimento de Sistemas (ADS) e, posteriormente, aprimorado com os conhecimentos adquiridos ao longo do curso.`*

## Oque o projeto contempla?
<br>

- [x] Cadastro de novos alunos
- [x] Exibição de Alunos já cadastrados
- [x] Buscar aluno pelo RA
- [x] Exibir o aluno com a maior media
- [x]	Exibir a media das medias
- [x]	Excluir um aluno pelo RA
- [x]	calcular média

## Struct utilizada:
```c
typedef struct{
	int ra;
	char nome[50];
	char curso[50];
	float notas[4];
	int anoInicio;
	int idade;
	int f;
} Aluno;
````
