#include<stdio.h>
#include<math.h>
int compete(int NumberOfPlayers, int Round);
int NumberOfPlayers = 0, Round = 1;
int PlayersID[1024];
char RockPaperScissor[1024];
char BiggerSmaller[10];
int main () {
    char no_use;
    scanf("%d\n", &NumberOfPlayers);
    //printf("%d",NumberOfPlayers);
    for(int i = 0 ; i < NumberOfPlayers; i++) PlayersID[i]=i+1;
    for(int i = 0 ; i < NumberOfPlayers; ++i) {
        scanf("%c", &RockPaperScissor[i]);
        //printf("%c", RockPaperScissor[i]);
    }
    scanf("%c", &no_use);
    for(int i = 0 ; i < log2(NumberOfPlayers); ++i) {
        scanf("%c", &BiggerSmaller[i]);
    }
    //printf("Input 1 %s", RockPaperScissor);
    //printf("Input 2 %s", BiggerSmaller);
    if(NumberOfPlayers==1){
        printf("%d",1);
    }
    else {
        printf("%d", compete(NumberOfPlayers, Round));
    }

    return 0;
}

int compete(int NumberOfPlayers, int Round) { /* return the winner ID to PlayersID[0]  */
    for( int i = 0; i < NumberOfPlayers-1; i = i+2 ) {
        switch ( RockPaperScissor[PlayersID[i]-1] )  {  /* 1st ppl's shape  */
            case 's' :
                switch ( RockPaperScissor[PlayersID[i+1]-1] )   {  /* 2nd ppl's shape  */
                    case 's' :
                        switch ( BiggerSmaller[Round-1]) {
                            case 'b' :
                                PlayersID[i/2] = PlayersID[i+1];
                                break;
                            case 's' :
                                PlayersID[i/2] = PlayersID[i];
                                break;
                            //default :
                                //printf("Error BiggerSmaller %d  %c", Round, BiggerSmaller[Round-1]);
                                //break;
                        }
                        break;
                    case 'r' :
                        PlayersID[i/2] = PlayersID[i+1];
                        break;
                    case 'p' :
                        PlayersID[i/2] = PlayersID[i];
                        break;
                    //default :
                        //printf("Error Shape %d  %c", Round, RockPaperScissor[i]);
                        //break;
                }
                break;

            case 'r' :
                switch ( RockPaperScissor[PlayersID[i+1]-1] )   {
                    case 'r' :
                        switch ( BiggerSmaller[Round-1]) {
                            case 'b' :
                                PlayersID[i/2] = PlayersID[i+1];
                                break;
                            case 's' :
                                PlayersID[i/2] = PlayersID[i];
                                break;
                            //default :
                                //printf("Error BiggerSmaller %d  %c", Round, BiggerSmaller[Round]);
                                //break;
                        }
                        break;
                    case 'p' :
                        PlayersID[i/2] = PlayersID[i+1];
                        break;
                    case 's' :
                        PlayersID[i/2] = PlayersID[i];
                        break;
                    //default :
                        //printf("Error Shape %d  %c", Round, RockPaperScissor[i]);
                        //break;
                }
                break;

            case 'p' :
                switch ( RockPaperScissor[PlayersID[i+1]-1] )   {
                    case 'p':
                        switch ( BiggerSmaller[Round-1]) {
                            case 'b' :
                                PlayersID[i/2] = PlayersID[i+1];
                                break;
                            case 's' :
                                PlayersID[i/2] = PlayersID[i];
                                break;
                            //default :
                                //printf("Error BiggerSmaller %d  %c", Round, BiggerSmaller[Round]);
                                //break;
                        }
                        break;
                    case 's' :
                        PlayersID[i/2] = PlayersID[i+1];
                        break;
                    case 'r' :
                        PlayersID[i/2] = PlayersID[i];
                        break;
                    //default :
                        //printf("Error Shape %d  %c", Round, RockPaperScissor[i]);
                        //break;
                }
                break;
            //default :
                //printf("Error Shape %d  %c", Round, RockPaperScissor[i]);
                //break;
        }   /* end of for loop  */
    }
    NumberOfPlayers = NumberOfPlayers/2;
    if ( NumberOfPlayers == 1 ) {
        //printf("%d", PlayersID[0]);
        return (PlayersID[0]);
    }
    Round++;
    compete(NumberOfPlayers, Round);
}
