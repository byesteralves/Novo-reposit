#include <stdio.h>

int main(void) {
  printf("\n===== MENU =====\n");
  printf("1. jogar quiz\n");
  printf("2. regras\n");
  printf("3. sair\n");
  printf("================\n");
  printf("Escolha uma opcao: ");
  int opcao;
  scanf("%d", &opcao);

  
  switch (opcao){
    case 1:
     printf("jogar quiz\n");
      char resposta; 
      int pontos = 0;
      //PRIMEIRA PERGUNTA
      printf("1) Quem foi Juscelino Kubitschek?\n");
      printf("a) Um cantor da época da ditadura\nb) Um presidente brasileiro\nc) Um jogador de futebol\nd) Um ator renomado\n");
      printf("Resposta: ");
      scanf("%c",&resposta);
      if(resposta == 'b'){
         pontos = pontos+2;
      } 
      //SEGUNDA PERGUNTA
      printf("2) Qual dessas músicas foi escrita por Chico Buarque como forma de protesto durante o período da Ditadura Militar no Brasil?\n");
      printf("a) O que é que a baiana tem?\nb)João e Maria\nc)Cálice\nd)Aquarela do Brasil\nd)Aquarela\n");
      printf("Resposta:  ");
      scanf("%c",&resposta);
      if(resposta == 'c'){
        pontos = pontos+2;
      }
      //TERCEIRA PERGUNTA
       printf("3) Em qual ano foi promulgada a Constituição brasileira atual?\n");
       printf("a) 1988\nb) 1990\nc) 1989\nd)1998\n");
       printf("Resposta:  ");
       scanf("%c",&resposta);
       if(resposta == 'a'){
         pontos = pontos+2;
       }
      //QUARTA PERGUNTA
       printf("4) No ano de 2016, as Olimpiadas foram sediadas no Brasil. Em qual cidade brasileira os jogos foram sediados?\n");
       printf("a) Rio de Janeiro\nb) São Paulo\nc) Brasília\nd) Salvador\n");
       printf("Resposta:  ");
       scanf("%c",&resposta);
       if(resposta == 'a'){
         pontos = pontos+2;
       }
      //QUINTA PERGUNTA
      printf("5) Qual foi o quarto presidente do Brasil?\n");
      printf("a) Floriano Peixoto\nb) Jânio Quadros \nc) José Sarney\nd) Campos Salles\n");
      printf("Resposta:  ");
      scanf("%c",&resposta);
      if(resposta == 'd'){
        pontos = pontos+2;
      }
      //RESULTADO
       printf("\n===== RESULTADO =====\n");
       printf("Você fez %d/10\n pontos!\n");

      if(pontos <= 4){
        printf("Comentário: Você precisa estudar mais!\n");
      } else if(pontos <= 8){
        printf("Comentário: Muito bem!\n");
      } else (pontos = 10);{
         printf("Comentário: Excelente, parabéns\n");
      }
      printf("\n===== FIM DO QUIZ =====\n");
      return 0;
      
    break;

    case 2:
     printf("regras\n");
      printf("1) O quiz tem 5 perguntas\n");
      printf("2) Cada pergunta vale 2 pontos\n");
      printf("3) O quiz tem um tema específico\n");
      printf("4) O quiz é sobre conhecimentos do Brasil\n");
    break;

    case 3:  
     printf("sair\n");
    break;
  }
    
        printf("opcao invalida\n");
  printf("Fim do programa\n");

  return 0;
}