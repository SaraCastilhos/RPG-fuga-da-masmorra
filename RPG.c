/*
Fuga da Masmorra.

Nome do desenvolvedor(a): Sara Amabili Castilhos
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // CONSTANTES para estado do jogador
    const int VERDADEIRO = 1;
    const int FALSO = 0;

    // Vari�veis de estado do jogo
    int sala_atual = 1;
    int jogador_sabe_a_senha = FALSO;
    int jogo_ativo = VERDADEIRO;
    int jogador_tem_uma_arma = FALSO;
    int escolha1, escolha2, escolha3, escolha4, escolha5, escolha6;
    int nSorte;
    int pequenaChave;
    int testarChave, tentarEnigma;
    char senhaPorta[50]; // Vetor para armazenar a string da senha
    int dragao;
    int nPrimo;
    int senhaCaixa;

    printf("--- A FUGA DA MASMORRA ---\n");
    printf("Voce acorda em uma sala de pedra fria e umida, nao ha janelas e o ar parece cada vez mais escasso.\n");

    // ESTRUTURA DE REPETI��O: o jogo principal
    while (jogo_ativo == VERDADEIRO) {

        // ESTRUTURA DE DECIS�O: qual sala estamos?
        switch (sala_atual) {
            case 1: // Sala Inicial
                printf("\nVoce esta na cela inicial.\nHa uma porta de ferro a sua frente, voce pode ir ate ela [1], vasculhar a cama de palha [2],\ngritar por ajuda [3] ou ver o inventario [4]\n");
                printf("O que voce faz? ");
                scanf("%d", &escolha1);
                //Escolha1
                if (escolha1 == 1) {
                    printf("\nA porta estava trancada.\n");
                }else if (escolha1 == 2) {
                    printf("\nVoce revira a palha e por pouco nao eh picado por uma aranha.\n");
                    printf("\nVoce encontra uma pequena chave. Pequena demais para pertencer a porta.\n");
                    printf("\nVoce pode vasculhar a cela e tentar descobrir onde a pequena chave se encaixa [1] ou voltar ao ponto inicial [2]\n");
                    printf("O que voce faz? ");
                    scanf("%d", &pequenaChave);

                        if(pequenaChave==1){
                            printf("\nVoce escolheu vasculhar a cela.\n");
                            printf("\nVoce encontrou uma comoda escondida ao canto, e um supreendente alcapao de pedra.");
                            printf("\nTentar abrir a gaveta da comoda [1], tentar abrir o alcapao [2] ou voltar ao ponto inicial [3] ");
                            scanf("%d", &testarChave);

                                if(testarChave==1){
                                    printf("\nVoce conseguiu abrir a comoda.");
                                    printf("\nDentro ha um bilete.");
                                    printf("\nO bilhete diz:\n");
                                    printf("\nPara a porta abrir, desvende o enigma: \nNao sou viva, mas cresco.\nNao tenho pulmoes, mas preciso de ar.\nNao tenho boca, mas a agua me mata.\nO que sou eu?");
                                    printf("\nTentar acertar o enigma [1] ou desistir e gritar por ajuda [2] ");
                                    scanf("%d", &tentarEnigma);

                                        if(tentarEnigma==1){
                                            printf("\nVoce decidiu tentar acertar o enigma.\n");
                                            printf("Qual eh o seu palpite? ");
                                            scanf("%s", senhaPorta); // L� uma string

                                                // Compara��o correta entre strings
                                                if(strcmp(senhaPorta, "fogo") == 0 || strcmp(senhaPorta, "Fogo") == 0){
                                                    printf("\nParabens!, voce acertou!\nAgora voce pode ir ate a porta.\n");
                                                     jogador_sabe_a_senha = VERDADEIRO;
                                                }else{
                                                    printf("\nVoce errou!, tenha mais sorte da proxima vez.\n");
                                                }


                                        }else if(tentarEnigma==2){
                                        printf("\nVoce desistiu de tentar acertar a senha;");
                                        }else{
                                        printf("\nOpcao invalida.\n");
                                        }

                                }else if(testarChave==2){
                                    printf("\nVoce escolheu tentar abrir o alcapao.");
                                    printf("\nCom esforco, voce consegue abri-lo, mas logo se arrepende.");
                                    printf("\nVoce sente uma forte dor de mordida, e descobre que ali dentro se escondia uma cobra mortal.");
                                    printf("\nVoce morreu. Fim de jogo!\n");
                                    jogo_ativo = FALSO;//Termina o jogo
                                }else if (testarChave==3){
                                     printf("\nVoce escolheu voltar ao ponto inicial.\n");
                                }else{
                                printf("\nOpcao invalida.\n");
                                }


                        }else if(pequenaChave==2){
                            printf("\nVoc� escolheu voltar ao ponto inicial.\n");
                        }else{
                            printf("\nOpcao invalida.\n");
                        }

                }else if (escolha1 == 3){
                    printf("\nVoce ouve passos se aproximando da porta, seus gritos chamaram a atencao de alguem.\n");
                    printf("O que voce faz?");

                    printf("\nSe esconde embaixo da cama [1] Enfrenta quem quer que seja [2] ");
                    scanf("%d", &escolha2);

                        if(escolha2 == 1){
                            printf("\nVoce escolheu se esconder\n");
                            printf("\nA cama esta sobre o chao frio, e voce se vira para se acomodar sob a palha.\n");
                            printf("Apos alguns segundos, voce sente uma ardencia no braco...");
                            printf("\nUma aranha venenosa te picou e sua visao comeca a escurecer, o que voce faz?");

                            printf("\nTenta tirar o veneno apertando a ferida [1] Sai do esconderijo e enfrenta a pessoa que apareceu [2] ");
                            scanf("%d", &escolha3);

                                if(escolha3 == 1){
                                    printf("\nNao foi possivel parar os efeitos do veneno.");
                                    printf("\nVoce morreu. Fim de jogo.\n");
                                    jogo_ativo = FALSO; //Termina o jogo
                                }else if(escolha3 == 2){
                                    printf("\nVoce sai do esconderijo, e se depara com um guarda armado, ele nao parece amigavel.");
                                    printf("\nVoce esta cada vez mais fraco, mas ainda consegue agir.\n");
                                    printf("O que voce faz?");
                                    printf("\nTenta atacar [1] Tenta implorar por ajuda [2] Tenta fugir pela porta agora aberta [3] \n");
                                    scanf("%d", &escolha4);

                                        if(escolha4 == 1){
                                            printf("\nSua acao foi interpretada como uma ameaca, e voce esta muito fraco para enfrentar um guarda armado.");
                                            printf("\nVoce morreu. Fim de jogo!\n");
                                            jogo_ativo = FALSO; //Termina o jogo
                                        }else if(escolha4 == 2){
                                            printf("\nVoce implora por ajuda");
                                            printf("\nO guarda, apesar das feicoes nada amigaveis, sente pena de voce e te da um antidolo.");
                                            printf("\nO guarda vai embora, e voce sobrevive ao veneno, mas ainda eh deixado preso na cela.\n");
                                        }else if(escolha4 == 3){
                                            printf("\nVoce tenta escapar, mas esta fraco demais e nao eh rapido o sufiente");
                                            printf("\nO guarda interpreta a sua acao como um desrespeito.");
                                            printf("\nVoce eh capturado, e desta vez nao pode fugir. Fim de jogo!\n");
                                            jogo_ativo = FALSO; //Termina o jogo
                                        }else{
                                            printf("\nOpcao invalida\n");
                                        }

                                }else{
                                    printf("\nOpcao invalida\n");
                                }

                        }else if(escolha2 == 2){
                            printf("\nVoce escolheu enfrentar quem quer que seja.\n");
                            printf("\nUm guarda armado abre a cela e para em frente a ela, voce pode tentar ataca-lo [1], roubar a arma dele [2] ou conversar [3]\n");
                            printf("O que voce faz? ");
                            scanf("%d", &escolha5);

                            if(escolha5 == 1){
                                printf("\nAtacar um guarda armado impulsivamente nao foi uma boa ideia.");
                                printf("\nSua acao foi interpretada como uma ameaca.");
                                printf("\nVoce morreu. Fim de jogo!\n");
                                jogo_ativo = FALSO;//Termina o jogo
                            }else if(escolha5 == 2){
                                printf("\nO guarda se distraiu por um momento, voce tem uma chance.");
                                printf("\nSiga a sua intuicao, e digite um numero de sua preferencia: ");
                                scanf("%d", &nSorte);

                                    if(nSorte%2==0){
                                        printf("\nParabens!, voce fez uma boa escolha e agora tem uma arma.");
                                        jogador_tem_uma_arma = VERDADEIRO;
                                    do {
                                        printf("\nO que voce faz?");
                                        printf("\nAtacar o guarda [1] Tentar conversar [2] Ver inventario [3] ");
                                        scanf("%d", &escolha6);

                                            if(escolha6==1){
                                                printf("\nArmado, voce venceu e conseguiu passar pelo guarda.");
                                                sala_atual = 2;
                                            }else if(escolha6==2){
                                                printf("\nO guarda nao gostou nada de ser roubado, e nao te deu ouvidos.");
                                                printf("\nEle te ataca, e mesmo armado, voce perde por desatencao.");
                                                printf("\nFim de jogo!\n");
                                                jogo_ativo = FALSO;//Termina o jogo
                                            }else if (escolha6==3&&jogador_tem_uma_arma==VERDADEIRO){
                                                printf("\n--INVENTARIO--\n");
                                                printf("Arma [1]\n");
                                            }else{
                                                printf("\nOpcao invalida.\n");
                                           }
                                    }while(escolha6==3);

                                    }else{
                                        printf("\nNao foi dessa vez :(");
                                        printf("\nVoce escolheu errado, e o roubo foi mal sucedido.");
                                        printf("\nVoce perdeu para o guarda. Fim de jogo!\n");
                                        jogo_ativo = FALSO;//Termina o jogo
                                    }

                            }else if(escolha5 == 3){
                                printf("\nVoce escolheu tentar conversar com o guarda.");
                                printf("\nO guarda nao te deu atencao, ele tem ordens a cumprir");
                                printf("\nO guarda te empurra de volta para a cela, e depois vai embora, deixando-o ali.\n");
                            }else{
                                printf("\nOpcao invalida.\n");
                            }

                        }else{
                            printf("\nOpcao invalida.\n");
                        }
                // Inventario
                }else if (escolha1==4){
                    printf("\n--INVENTARIO--\n");
                    printf("Nenhum item\n");
                }else{
                    printf("\nOpcao invalida.\n");
                }

                // Muda para a pr�xima sala se a condi��o for atendida
                if (escolha1 == 1 && jogador_sabe_a_senha == VERDADEIRO) {
                    printf("\nMas voce desvendou o enigma, e agora a porta se abre lentamente.\n");
                    sala_atual = 2; // Vai para o corredor
                }

                break;

            case 2: // Corredor
                printf("\nVoce foge, e para no corredor escuro. Voce pode ver uma escada subindo [1], uma porta de madeira a direita [2] e uma porta de ferro a esquerda [3].\n");
                printf("Para onde voce vai? ");
                scanf("%d", &escolha1);

                if(escolha1==1) {
                    sala_atual = 3; // Vai em dire��o ao drag�o
                }else if (escolha1==2) {
                    sala_atual = 4; // Vai para a armadilha (derrota)
                }else if (escolha1==3){
                    sala_atual = 5;// Porta de ferro
                }else{
                    printf("\Opcao invalida.\n");
                }
                break;

            case 3: // Drag�o
                printf("\nVoce sobe as escadas e encontra um dragao enorme!\n");
                printf("Fugir [1] Atacar [2] Se aproximar amigavelmente [3]\n");
                printf("O que voce faz? ");
                scanf("%d", &escolha2);

                    if(escolha2==1){
                        printf("\nVoce decidiu fugir, e saiu de fininho.");
                        printf("\nO dragao nao te viu, mas, infelizmente, voce se deparou com um guarda e nao pode fugir.");
                        printf("\nTentar conversar [1] Atacar [2]\n");
                        printf("O que voce faz? ");
                        scanf("%d", &escolha3);

                             if(escolha3==1&&jogador_tem_uma_arma == FALSO){
                                printf("\nDesarmado, voce nao eh visto como uma ameaca.");
                                printf("\nMas voce nao o convenceu.");
                                printf("\nVoce foi capturado. Tente novamente!\n");
                                jogo_ativo = FALSO;
                            }else if(escolha3==1&&jogador_tem_uma_arma == VERDADEIRO){
                                printf("\nArmado, voce eh visto como uma ameaca.");
                                printf("\nVoce nao o convenceu.");
                                printf("\nVoce foi capturado. Tente novamente!\n");
                                jogo_ativo = FALSO;
                            }else if(escolha3==2&&jogador_tem_uma_arma == FALSO){
                                printf("\nDesarmado, voce nao pode vencer o guarda.");
                                printf("\nVoce foi visto como uma ameaca e foi apunhalado.");
                                printf("\nVoce morreu. Fim de jogo!\n");
                                jogo_ativo = FALSO;
                            }else if(escolha3==2&&jogador_tem_uma_arma == VERDADEIRO){
                                printf("\nArmado, voce tem uma chance contra o guarda.");
                                printf("\Responda corretamente. Qual eh o unico numero primo par? ");
                                scanf("%d", &nPrimo);

                                     if(nPrimo==2){
                                        printf("\nIsso ai!, voce lutou bravamente contra o guarda");
                                        printf("\nVoce venceu, e esta livre. Fim de jogo!\n");
                                        jogo_ativo = FALSO;
                                    }else if(nPrimo!=2){
                                        printf("\nNao foi desta vez :(");
                                        printf("\nVoce perdeu a luta, e morreu espancado. Fim de jogo!\n");
                                        jogo_ativo = FALSO;
                                    }else{
                                        printf("\nOpcao invalida.\n");
                                    }

                            }else{
                                printf("\nOpcao invalida.\n");
                            }

                    }else if(escolha2==2&&jogador_tem_uma_arma == FALSO){
                        printf("\nDesarmado, voce nao pode vencer um dragao.");
                        printf("\nVoce foi visto como uma ameaca.");
                        printf("\nVoce foi queimado vivo pelo dragao, e morreu. Fim de jogo!\n");
                        jogo_ativo = FALSO;
                    }else if(escolha2==2&&jogador_tem_uma_arma == VERDADEIRO){
                        printf("\nArmado, voce tem uma chance contra o dragao.");
                        printf("\nVoce foi visto como uma ameaca.");
                        printf("\nNa sorte, escolha um numero inteiro: ");
                        scanf("%d", &nSorte);

                            if(nSorte%2!=0){
                                printf("\nParabens!, voce esta com sorte.");
                                printf("\nVoce lutou bravamente contra o dragao e venceu!");
                                printf("\nVoce esta livre!. Fim de jogo!\n");
                                jogo_ativo = FALSO;
                            }else if(nSorte%2==0){
                                printf("Que azar! Nao foi desta vez.");
                                printf("\nVoce foi queimado vivo pelo dragao, e morreu. Fim de jogo!\n");
                                jogo_ativo = FALSO;
                            }else{
                            printf("\nOpcao invalida.\n");
                            }

                    }else if(escolha2==3){
                        printf("\nVoce se aproxima lentamente do dragao");
                        printf("\nO dragao percebe sua presenca e se vira para voce\n");
                        printf("O que voce faz? ");
                        printf("\nTenta fugir [1] Continua se aproximando lentamente [2] ");
                        scanf("%d", &dragao);

                            if(dragao==1){
                                printf("\nVoce nao eh rapido o sufiente.");
                                printf("\nO dragao te viu como uma presa.");
                                printf("\nVoce foi pego. Fim de jogo!\n");
                                jogo_ativo = FALSO;//Termina o jogo
                            }else if(dragao==2&&jogador_tem_uma_arma == VERDADEIRO){
                                printf("\nO dragao percebeu que voce tem uma arma.");
                                printf("\nO dragao te viu como uma ameaca.");
                                printf("\nVoce foi pego. Fim de jogo!\n");
                                jogo_ativo = FALSO;//Termina o jogo
                            }else if(dragao==2&&jogador_tem_uma_arma == FALSO){
                                printf("\nO dragao percebeu que voce esta desarmado.");
                                printf("\nO dragao te viu como um amigo.");
                                printf("\nVoce conseguiu ajuda do dragao. Voce esta livre!\nFim de jogo!\n");
                                jogo_ativo = FALSO;//Termina o jogo
                            }else{
                                printf("\nOpcao invalida\n");
                            }

                    }else{
                        printf("\nOpcao invalida\n");
                    }

                     jogo_ativo = FALSO; // Termina o jogo
                break;

            case 4: // Armadilha - Derrota
                printf("\nA porta de madeira era uma armadilha! O chao se abre e voce cai em um poco escuro. Fim de jogo!\n");
                jogo_ativo = FALSO; // Termina o jogo
                break;

            case 5://Porta de ferro
                printf("\nVoce vai ate a porta de ferro.");
                printf("\nA porta esta destrancada, e voce se depara com uma sala, ali tem uma janela.");
                printf("\nIr ate a janela [1] Dar meia volta [2]\n");
                printf("O que voce faz? ");
                scanf("%d", &escolha4);

                    if(escolha4==1){
                        printf("\nVoce vai ate a janela e percebe que ela esta trancada.");
                        printf("\nMas a janela eh fragil, e voce so precisa forcar um pouco.");
                        printf("\nProcurar uma ferramenta para forcar a janela [1] Dar meia volta e sair da sala [2]\n");
                        printf("O que voce faz? ");
                        scanf("%d", &escolha5);

                        if(escolha5==1){
                            printf("\nVoce encontra uma caixa de ferramentas, mas eh necessario uma senha para abri-la.");
                            printf("\nDica: Pense em um numero de tres digitos, com os digitos da ponta diferentes e o do meio qualquer.\nInverta ele. Subtraia o menor do maior.\nInverta o resultado e some com o anterior.\nSempre me encontrara no fim.");
                        do {
                            printf("\nDigite a senha: ");
                            scanf("%d", &senhaCaixa);

                                    if(senhaCaixa==1089){
                                        printf("\nParabens! Voce conseguiu acertar a senha.");
                                        printf("\nCom a ferramenta em maos, voce se voltou para a janela.");
                                        printf("\nCom um pouco de esforco foi possivel abri-la");
                                        printf("\nVoce pode ver a luz la fora. Voce esta livre!. Fim de jogo!\n");
                                        jogo_ativo = FALSO;
                                    }else{
                                        printf("Senha incorreta. Tente Novamente!");
                                    }
                            }while(senhaCaixa!=1089);

                        }else if(escolha5==2){
                            printf("\nVoce da meia volta e esbarra com um guarda.");
                            printf("\nVoce foi capturado. Tente Novamente!\n");
                            jogo_ativo = FALSO;
                        }else{
                        printf("\nOpcao invalida\n");
                        }

                    }else if(escolha4==2){
                        printf("\nVoce da meia volta e esbarra com um guarda");
                        printf("\nVoce foi capturado. Tente Novamente!\n");
                        jogo_ativo = FALSO;
                    }else{
                        printf("\nOpcao invalida\n");
                    }

                break;
        }
    }

    printf("\n--- O JOGO TERMINOU ---\n");

    return 0;
}
