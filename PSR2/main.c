#include<stdio.h>
#include<math.h>
int NumberOfPlayers = 0, Round = 1;
int PlayersID[1024];
char RockPaperScissor[1024];
char BiggerSmaller[10];
int main () {
    NumberOfPlayers = 0;
    scanf("%d\n", &NumberOfPlayers);
    for(int i = 0 ; i < NumberOfPlayers; i++) PlayersID[i]=i+1;
    for(int i = 0 ; i < NumberOfPlayers; ++i) {
        scanf("%c", &RockPaperScissor[i]);
    }
    for(int i = 0 ; i < log2(NumberOfPlayers); ++i) {
        scanf("%c", &BiggerSmaller[i]);
    }
    printf("Input 1 %c", RockPaperScissor);
    printf("Input 2 %c", BiggerSmaller);

    return 0;
}
int compete(int NumberOfPlayers, int Round) { /* return the winner ID to PlayersID[0]  */
    for( int i = 0; i < NumberOfPlayers-1; i = i+2 ) {
        switch ( RockPaperScissor[PlayersID[i]-1] )  {  /* 1st ppl's shape  */
            case 's' :
                switch ( RockPaperScissor[PlayersID[i+1]-1] )   {  /* 2nd ppl's shape  */
                    case 's' :
                        switch ( BiggerSmaller[Round-1]) {
                            case 'b' : PlayersID[i/2] = PlayersID[i+1];
                            case 's' : PlayersID[i/2] = PlayersID[i];
                            default : printf("Error BiggerSmaller %d  %s", Round, BiggerSmaller[Round-1]);
                        }
                    case 'r' :  PlayersID[i/2] = PlayersID[i+1];
                    case 'p' : PlayersID[i/2] = PlayersID[i];
                    default : printf("Error Shape %d  %s", Round, RockPaperScissor[i]);
                }

            case 'r' :
                switch ( RockPaperScissor[PlayersID[i+1]-1] )   {
                    case 'r' :
                        switch ( BiggerSmaller[Round-1]) {
                            case 'b' : PlayersID[i/2] = PlayersID[i+1];
                            case 's' : PlayersID[i/2] = PlayersID[i];
                            default : printf("Error BiggerSmaller %d  %s", Round, BiggerSmaller[Round]);
                        }
                    case 'p' :  PlayersID[i/2] = PlayersID[i+1];
                    case 's' : PlayersID[i/2] = PlayersID[i];
                    default : printf("Error Shape %d  %s", Round, RockPaperScissor[i]);
                }

            case 'p' :
                switch ( RockPaperScissor[PlayersID[i+1]-1] )   {
                    case 'p':
                        switch ( BiggerSmaller[Round-1]) {
                            case 'b' : PlayersID[i/2] = PlayersID[i+1];
                            case 's' : PlayersID[i/2] = PlayersID[i];
                            default : printf("Error BiggerSmaller %d  %s", Round, BiggerSmaller[Round]);
                        }
                    case 's' :  PlayersID[i/2] = PlayersID[i+1];
                    case 'r' :  PlayersID[i/2] = PlayersID[i];
                    default : printf("Error Shape %d  %s", Round, RockPaperScissor[i]);
                }
            default : printf("Error Shape %d  %s", Round, RockPaperScissor[i]);
        }   /* end of for loop  */
        NumberOfPlayers = NumberOfPlayers /2;
        if ( NumberOfPlayers == 1 )  return(PlayersID[0]);
        Round++;
        compete(NumberOfPlayers, Round);
    } }
