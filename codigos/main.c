#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

void menu() { // - Luiz
    printf("  ________________________\n");
    printf("  |      COCONUTS        |\n");
    printf("  | 1 - Inserir coco     |\n");
    printf("  | 2 - Listar cocos     |\n");
    printf("  | 3 - Buscar coco      |\n");
    printf("  | 4 - Editar coco      |\n");
    printf("  | 5 - Excluir coco     |\n");
    printf("  | 6 - Resumo           |\n");
    printf("  | 7 - Sair             |\n");
    printf("  |______________________|\n");
    printf("    Escolha uma opção: ");
}

void limparTerminal() {
    system("cls || clear"); // Resumi um pouco a função de limpar o terminal, vai funcionar em
				     // Linux e Windows. 
}

void inserirCoco() {
    limparTerminal();
    printf("Isso é apenas um teste de menu do Inserir Cocos\n");
    system("pause");
}

void sair() {
    printf("Tchau!\n"); // Tentar fazer com que saia completamente do programa, 
				// ao ínves de cair em loop.
}

int main()
{
    int opcao = 0; // Por algum motivo não estava funcionando quando eu nao declarava algum valor,
		   // dai deixei como zero, provavelmente por causa de vazamento de memória.
		   
    setlocale(LC_ALL, "Portuguese");

    do {
	menu();
	scanf("%d", &opcao);
	limparTerminal();

	/*
	 * Consegui fazer com que o menu limpasse a tela, cada hora que é escolhido um menu.
	 * Pesquisei e vi, que a melhor forma da gente criar um menu é com switch case.
	 * O valor da variavel opcao vai mudar de acordo com o numero que o usuario digitar
	 *  se ele digitar 2, vai ser comparado o valor das switch case e vai cair na case 2.
	*/

	switch ( opcao ) {
	    case 1:
		inserirCoco();
		break;

	    case 2:
		printf("Menu 2\n");
		break;

	    case 3:
		printf("Menu 3\n");
		break;

	    case 4:
		printf("Menu 4\n");
		break;
		
	    case 5:
		printf("Menu 5\n");
		break;

	    case 6:
		printf("Menu 6\n");
		break;

	    case 7:
		sair();
		break;

	    default:
		printf("\nEntrada invalida! tente novamente.\n\n");
		}
	
    } while ( opcao );

    return 0;
}
