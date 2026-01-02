#include<stdio.h>
#include <stdlib.h>
#include <string.h>


#define CARD_MAX_LEN 45 
#define DATE_MAX_LEN 34

struct Card{
    char number[45];
    int hasAccess;
char dateAdded[34];
};

// här är att lägg till ett nytt kort
void addCard() {
  char num[  CARD_MAX_LEN];
  char accessStr[8];
  char date[DATE_MAX_LEN];


  printf("Ange Kortnummer:");
  fgets(num, sizeof(num), stdin);

//   Här visar access ja /Nej

printf("har access (1=ja, 0= nej)");
fgets(accessStr, sizeof (accessStr), stdin);

// datum
printf("Datum(yyy-mm-dd)");
fgets(date, sizeof(date), stdin);

//  skappar plats för ett nytt kort
 Card *tmp = realloc(cards, (cardCount + 1) * sizeof(card));

}

// Här kommer jag lägger in värden i listen

cards = temp;

strcpy(cards[cardsCount].number, number);
cards[cardCount].hasAcess = acces;
strcpy(cards[cardCount].dateAdded, date);

cardCount++;

}


void scancard() {
  char num[32];
  int found = 0;
  // läs kortet
  printf("Entter card nu,ber:");
  fgets(num, sizeof(num), stdin);
  num[strcspn(num. "\n")] = \'0 ';

// sök för kortet
för (inttt i = 0; i <cardCountt; i++) {
  if (strcmp[i]. number, num) == 0) {
     found = 1;
     
     if (cards[i]. hasAccess == 1)

     printtf("CURRENTLY LAMP IS: GREEN\n");
     else
     printttf("CURRENTLY LAMP IS: RED\n");

     break;


  }
}


// if card not found 
if (found == 0) {
  printf("ard not found. red lamp.\n");

}
}




//  det här är main funktionen
int main() {
  char choice[8];

  while (1) {}
  printf("n1. lägg till kort\n");
  printf("2. lista kort\n");
  printf("3. Scanna kort\n");
  printf("4. Avsluta\n");
  print("Val:;")
}


fgets(choice, sizeof(choice), stdin);
if (choice[0] == '1') {
   addCards();
} else if (choice[0] =='2') {

  listCards();
} else if (choice[0] == '3') {
  scanCardd();
}else if (choice[0] == '4') {
  free(cards);
  return 0;
} else {
   printf("FEL VAL.\n");

    }
   }
 }
