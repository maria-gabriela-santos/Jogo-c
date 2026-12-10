
#include <stdio.h>                                                                               // inclusão de bibliotecas

int main(){                                                                                          // declaração da função main()
  char nome[50];                                                                               // declaração de todas as variáveis usadas 
  char loop, sncorvo, respostaPorta;                                               
  int ouro = 5, pv = 10, progresso_jogo = 0;
  int escolhaPorta, temEspada=0, pvAmoeba=11, menuBatalha, escolha, escolhaLobo, escolhaCorpo;


  printf("\n\nOlá, Você está prestes a embarcar numa grande aventura em tempos medievais\n");               
  printf("\nQual será o nome da sua personagem?\n");
  fflush(stdin);
  scanf("%s", nome);
  getchar();

printf("Era uma vez, no vilareijo, uma casa simples, era so você e sua mãe.\n");

printf("A chuva fina cai sobre os telhados enferrujados do pequeno vilareijo. O cheiro de terra molhada se mistura ao aroma amargo das ervas que sua mãe costumava preparar.\n\n");

printf("Certo dia ela adoeceu, após beber água do rio local, que recentemente começou a ter um gosto estranho. Alguns dizem que rio passa próximo ao pântano.\n");

printf("Mas hoje, ela está fraca demais para levantar da cama. O único remédio capaz de salvá-la custa caro.\n\n");

printf("Desesperado sem saber o que fazer e sem recursos para ajudar sua mãe, você toma uma atitude.");

printf("\nIr ao condado realizar servicos pra ganhar moedas de ouro e poder comprar o remédio.");


while ((loop != 'S') && (loop != 's')) {

    printf("\nEscolha uma das letras/opções:\t\tD (para Descansar)\t\tE (para Explorar)\t\tV (para Ver Status)\t\tS (para Sair)\n\n");
    scanf(" %c", &loop);


    if ((loop == 'D') || (loop == 'd')) {
      printf("\nAproveite seu descanso, %s!, Você ganhou 1 ponto de vida!\n", nome);
      pv++;
      if (pv > 10){
        pv = 10;
      }
      continue;
    } else if ((loop == 'V') || (loop == 'v')) {
      printf("\nOlá, %s, neste momento, você tem %d moedas e %d pontos de vida.\n", nome, ouro, pv);
      continue;
    } else if ((loop == 'E') || (loop == 'e')) {
      if (progresso_jogo == 0){


        printf("\n\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("  %s, Você chegou na FASE 1 - O Início da Jornada \n", nome);
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");

        printf("\nVocê saiu de sua casa em direção ao Condado das Terras Escuras\n");
        printf("Enquanto caminha pela Estrada de Raízes Gigantes, você avista um pássaro negro!\n\n");

        printf("Ao chegar mais perto, você vê que é um corvo com a asa machucada, se debatendo...\n");
        printf("Você quer ajudar o Corvo!? (s/n)    ");
        //fflush(stdin);
        scanf(" %c", &sncorvo);
        getchar();

        if ((sncorvo == 's') || (sncorvo == 'S')) {
          printf("\n\nQue bela atitude, %s! \nCom folhas e boa vontade, você imobilizou a parte quebrada da asa e he deu um goe d'água. Ele há de ficar bem!\n\n", nome);
        } else {
          printf("\nVocê escolheu seguir adiante seu caminho para o Condado das Terras Escuras\n\n");
        }

        printf("Depois de atravessar a Estrada das Raízes Gigantes, você chegou ao Condado das Terras Escuras\n");
        printf("logo antes da praça central, um homem distinto e austero se aproxima...\n\n");

        printf("Ele conta que ali mora um sábio feiticeiro, que sob muitas formas, testa a bondade dos humanos\n");
        printf("Ele conta como o feiticeiro costuma ficar na estrada, logo antes do condado e pergunta: Você, %s, não o viu?\n\n", nome);

        printf("\nPressione ENTER para continuar\n\n");
        getchar();

        printf("Você, ainda no susto de tudo que ouvira responde: 'NÃO. Não encontrei ninguém!'\n");
        printf("Neste momento você vê o homem sorrir e apontar pro céu!\n\n");

          if ((sncorvo == 's') || (sncorvo == 'S')) {
          ouro++;
          printf("Você olha e lá está o corvo. Ele te entrega mais uma moedinha de ouro e segue voando\n");
          printf("Você agora tem %d moedas\n", ouro);
        } else {
          ouro = 0;
          pv--;
          printf("Você olha e lá está o corvo. Ele vem rasgando os céus em sua direção, dá uma bicada forte e rouba seu saco de moedinhas\n");
          printf("Você agora tem %d moedas e seus pontos de vida são %d\n\n", ouro, pv);
        }

        printf("\nDepois desse encontro surpreendente, você chega na praça para ler o Mural das Missões e Ofícios\n");
        printf("Lá, existe uma missão de caça. Um tecelão paga 4 moedas de ouro a quem trouxer 2 Ovelhas grandes, com lã bem espessa");
        progresso_jogo = 1; // Atualiza o progresso do jogo


        printf("\n\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("    Parabéns %s, você acaba de Terminar a FASE 1 do Jogo", nome);
        printf("\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\n");

        continue;
      }
      if (progresso_jogo == 1){

        printf("\n\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("  %s, Você chegou na FASE 2 - A Floresta\n", nome);
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");

printf("\nVocê chega na floresta. Ela é bem densa, o que corta um pouco a luz do dia.\nQuanto mais você adentra, mais fim de tarde vai parecendo, embora seja apenas 10 da manhã.");

printf("\n\nVocê segue o caminho procurando pelas ovelhas, até que de repente um lobo grande cinza com algumas manchas pretas nos pelos aparece na sua frente.\nEle olha para você, como se fosse o almoço dele, e começa a rosnar.\n");

do {
  printf("\nO que você deseja fazer?\n");
  printf("1 - Correr\n");
  printf("2 - Subir na árvore\n");
  printf("Escolha uma opção (1 ou 2): ");
  scanf("%d", &escolhaLobo);
 getchar ();

 if (escolhaLobo == 1) {
    printf("\nVocê tenta correr, mas o lobo é bem mais rápido e te alcança...\n");
    printf("Você morreu e sua mãe ficou sem o remédio! \n\nFim de jogo!\n");
    return 0;

  } else if (escolhaLobo == 2) {
    printf("\nSem nem pensar duas vezes, você corre para a árvore mais próxima e escala para seu topo. \nO lobo não desiste fácil, mas você percebe algumas frutas na árvore e começa a jogar nele.\n");

  printf("\nAo passar de 5 minutos, o lobo percebe que não vai ter êxito e sai, deixando o local seguro para você descer e continuar o caminho. ");
}  else {
    printf("\nOpção inválida! Escolha 1 ou 2.\n");
  }
} while (escolhaLobo != 1 && escolhaLobo != 2);

//pausa
     printf("\n\nPressione ENTER para continuar.");
     getchar();
//continua

  printf("\nAlguns metros à frente, você encontra o corpo de um mercador que provavelmente foi mordido pelo lobo.\n");
do {
  printf("\n1 - Investigar o corpo\n");
  printf("2 - Ignorar e seguir em frente\n");
  printf("Escolha uma opção (1 ou 2): ");
  scanf("%d", &escolhaCorpo);

  if (escolhaCorpo == 1) {
    printf("\nVocê investiga o corpo e encontra uma espada, porém a segura de mau jeito e se fere.\n");
    pv -= 2;
    temEspada = 1;
  } else if (escolhaCorpo == 2) {
    printf("\nVocê decide não mexer no corpo e continua seu caminho com segurança.\n");
break;
  } else {
printf("\nOpção inválida! Escolha 1 ou 2.\n");
  }
} while (escolhaCorpo != 1 && escolhaCorpo != 2);

printf("Logo em seguida, você encontra várias ovelhas e consegue coletar as lãs necessárias para completar a missão.");
printf("\n\nVocê volta para a cidade, entrega a lã e recebe 4 moedas de ouro de recompensa. ");
ouro += 4;
      progresso_jogo = 2; // Atualiza o progresso do jogo

        printf("\n\n\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("    Parabéns %s, você acaba de Terminar a FASE 2 do Jogo", nome);
        printf("\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\n");

      continue;
      }

      if (progresso_jogo == 2){

        printf("\n\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("  %s, Você chegou na FASE 3 - A Volta ao Condado \n", nome);
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");

    printf("\nO mensageiro da Rainha se aproxima e anuncia:\n");
    printf("'A Rainha convoca vossa senhoria com urgencia. Uma Amoeba Gigante surgiu no pântano!'\n");
    printf("'Nenhum dos melhores cavaleiros do Reino conseguiu ferí-la'\n");

    do {
        printf("\nO que voce deseja fazer?\n");
        printf("1 - Se preparar para lutar\n");
        printf("2 - Nao aceitar o desafio\n\n");
        printf("Digite sua escolha: ");
        scanf("%d", &escolha);

        switch (escolha) {
            case 1:
                printf("\nVocê se prepara para a batalha...\n");
                if (temEspada == 1) {
                    printf("Sua espada esta pronta!\n");
                }
                break;

            case 2:
                printf("\nVocê não aceitou a batalha..\n");
                printf("O mensageiro lamenta: 'Entendo, a Rainha temia isso, que Os Deuses tenham piedade de nós..\n");
                printf("\n\nFim do jogo, a amoeba tomou conta do pântano\n");
                return 0;

            default:
                printf("\nOpcao invalida!\n");
                break;
        }
    } while(escolha != 1 && escolha != 2);

    progresso_jogo = 3; // Atualiza o progresso do jogo

        printf("\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("    Parabéns %s, você acaba de Terminar a FASE 3 do Jogo", nome);
        printf("\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\n");

    continue;
    }

    if (progresso_jogo == 3){

        printf("\n\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("  %s, Você chegou na FASE 4 - O Pântano \n", nome);
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");

      // Porta misteriosa com enigma

    printf("\nAo terminar de falar com a rainha, você começa a caminhar em direção ao pântano.");


    //porta enigma

    printf("\n\nDepois de meia hora andando, você começa a ver o que parece ser uma porta em frente a uma árvore.\nA porta parece ser de madeira, mas com galhos entrelaçados e uma luz saindo por ela.");

    do {
    printf("\n\n1- Investigar;\n2- Continuar o caminho.\nEscolha: ");
    scanf("%d", &escolhaPorta);
        getchar();

        switch (escolhaPorta){

            case 1:
                do {
            printf("\n\nA porta começa a brilhar um pouco mais e um enigma começa a aparecer escrito como se a tinta fosse feita de luz verde.");
            printf("\n\nUm fazendeiro tem 10 coelhos, 20 cavalos e 40 porcos.\n");
            printf("Se um dia ele decidir chamar os porcos de cavalos, quantos cavalos ele terá?");
            printf("\nA - 60\n");
            printf("B - 50\n");
            printf("C - 20\n");
            printf("D - 95\n");
            printf("E - 10\n");
            printf("F - 70\n");

            printf("\n\nDigite apenas a letra da resposta que você acha correta: ");
            fflush(stdin);
            scanf(" %c", &respostaPorta);
            getchar();

            if (respostaPorta == 'C' || respostaPorta == 'c') {
                printf("\nResposta correta!\n");
                printf("Os porcos continuam sendo porcos! Apenas o nome mudou, não o animal, logo o fazendeiro continua tendo 20 cavalos.\n");
                printf("\nA porta se abre lentamente...\n");
                printf("\nAo entrar, você vê apenas um quarto todo branco com uma mesa no meio. Em cima da mesa está o remédio para sua mãe com todas as doses necessárias!\n");
                printf("Você volta feliz da vida, dá o remédio a ela e depois de um tempo ela se cura.\n");
                printf("\n\nVITORIA!");
                return 0;

            } else if (respostaPorta == 'A' || respostaPorta == 'a' || respostaPorta == 'B' || respostaPorta == 'b' || respostaPorta == 'D' || respostaPorta == 'd' || respostaPorta == 'E' || respostaPorta == 'e' || respostaPorta == 'F' || respostaPorta == 'f'){
                printf("\nResposta incorreta!\n");
                printf("A porta permanece fechada.\n");

            } else {

            printf("\nOpcao invalida!\n");
            printf("Digite apenas A, B, C, D, E ou F.\n");

        }
                } while (respostaPorta != 'A' && respostaPorta != 'a' && respostaPorta != 'B' && respostaPorta != 'b' && respostaPorta != 'D' && respostaPorta != 'd' && respostaPorta != 'E' && respostaPorta != 'e' && respostaPorta != 'F' && respostaPorta != 'f' && respostaPorta != 'C' && respostaPorta != 'c');
            break;

            case 2:
            printf("\n\nVocê continua o caminho até o pantano!");
            break;

            default:
            printf("\nOpção inválida. Escolha 1 ou 2.");
        }
    } while (escolhaPorta != 1 && escolhaPorta != 2);

    //chegada ao pantano

    //pausa
    printf("\n\nPressione enter para continuar.");
    getchar();
    //continuar

    printf("\n\nVocê continua seu caminho até que finalmente chega no pântano.\n\nVocê vê uma vasta planície alagada onde a água escura e estagnada reflete um céu perpetuamente cinzento.");
    printf("\nGrandes salgueiros-chorões e ciprestes retorcidos emergem da lama profunda, cobertos por longas cortinas de musgo acinzentado que balançam suavemente com o vento.");

    //pausa
    printf("\n\nPressione enter para continuar.");
    getchar();
    //continuar

//batalha
                                                                                    //Adicionar var para guardar s/n de espada
    printf("\nDe repente, uma criatura enorme aparece!\n");
    printf("É a SUPER AMOEBA!\n");
    printf("BATALHA\n");

    //loop da luta

    while (pv > 0 && pvAmoeba > 0) {

                printf("\n\nEscolha seu ataque:\n");
                printf("1 - Atacar com as mãos\n");

                if (temEspada == 1) {
                    printf("2 - Atacar com a espada\n");
                }

                printf("\nDigite sua escolha: ");
                scanf("%d", &menuBatalha);
                getchar();

                // ataque com as mãos

                if (menuBatalha == 1) {
                    pvAmoeba -= 1;

                    printf("\nVocê atacou a Super Amoeba com as mãos!\n");
                    printf("A Super Amoeba perdeu 1 PV.\n");

                }

                // ataque com a espada

                else if (menuBatalha == 2 && temEspada == 1) {

                    pvAmoeba -= 3;

                    printf("\nVocê atacou a Super Amoeba com a espada!\n");
                    printf("A Super Amoeba perdeu 3 PV.\n");

                }

                // opção inválida

                else {

                    printf("\nOpção inválida!\n");
                    printf("Escolha uma opcao válida.\n");

                }

                // ataque da super amoeba

                if (pvAmoeba > 0 &&
                    (menuBatalha == 1 || (menuBatalha == 2 && temEspada == 1))) {

                    pv -= 2;

                    printf("\nA Super Amoeba te atacou!\n");
                    printf("Você perdeu 2 PV.\n");
                    printf("PV atual: %d",pv);

                }

            }

            // resultado da batalha

            if (pv <= 0) {

                printf("\nA Super Amoeba derrotou você. Sua mãe ficou sem o remédio.\n");
                printf("\nFim de jogo!");

                return 0;
        }

            else if (pvAmoeba <= 0) {

                printf("SUPER AMOEBA DERROTADA!\n");

                printf("\nVocê conseguiu derrotar a Super Amoeba!\n");
            }
    //pausa
    printf("\n\nPressione enter para continuar.");
    getchar();
    //continuar

    printf("\n\nApós tão gloriosa batalha, você retorna para a rainha e diz que derrotou a Super Amoeba.");
    printf("\n\nOrgulhosa e pulando de felicidade, ela te recompensa com 100 moedas de ouro!");
    ouro += 100;
    printf("\n\nVocê volta para casa, compra o remédio no caminho e consegue salvar sua mãe!");
    printf("\n\nVITÓRIA!!!");



    } else if (!((loop == 'S') || (loop == 's'))){
      printf("Opção inválida. Por favor, escolha entre D, E, V, ou S.\n");
    }
  } // Fim do loop while

   printf("\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("           Parabéns, %s!!!!!", nome);
        printf("\n^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\n");


  printf("Aventura encerrada. Obrigado por jogar!\n"); // Mensagem final
  return 0;
}
}
