#include <stdio.h>
#include <string.h>

int main() 
{

    // All char defined.

    char plnoun[50] = "";
    char planet[50] = "";
    char adjective1[50] = "";
    char animal[50] = "";
    char plbody1[50] = "";
    char adjective2[50] = "";
    char name[50] = "";
    char verb1[50] = "";
    char noun1[50] = "";
    char cloth[50] = "";
    char plbody2[50] = "";
    char exclaim1[50] = "";
    char adjective3[50] = "";
    char adjective4[50] = "";
    char rhyme[50] = "";
    char exclaim2[50] = "";
    char noun2[50] = "";
    char wild[50] = "";


    // Enter all info


    printf("Enter a plural noun: ");
    fgets(plnoun, sizeof(plnoun), stdin);
    plnoun[strlen(plnoun) - 1] = '\0';
    
    printf("Enter a planet name: ");
    fgets(planet, sizeof(planet), stdin);
    planet[strlen(planet) - 1] = '\0';
    

    printf("Enter an adjective: ");
    fgets(adjective1, sizeof(adjective1), stdin);
    adjective1[strlen(adjective1) - 1] = '\0';
    

    printf("Enter an animal: ");
    fgets(animal, sizeof(animal), stdin);
    animal[strlen(animal) - 1] = '\0';
    

    printf("Enter a plural body part: ");
    fgets(plbody1, sizeof(plbody1), stdin);
    plbody1[strlen(plbody1) - 1] = '\0';
    

    printf("Enter an adjective: ");
    fgets(adjective2, sizeof(adjective2), stdin);
    adjective2[strlen(adjective2) - 1] = '\0';
    

    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';
    

    printf("Enter a verb: ");
    fgets(verb1, sizeof(verb1), stdin);
    verb1[strlen(verb1) - 1] = '\0';
    

    printf("Enter a noun: ");
    fgets(noun1, sizeof(noun1), stdin);
    noun1[strlen(noun1) - 1] = '\0';
    

    printf("Enter a clothing item: ");
    fgets(cloth, sizeof(cloth), stdin);
    cloth[strlen(cloth) - 1] = '\0';
    

    printf("Enter another plural body part: ");
    fgets(plbody2, sizeof(plbody2), stdin);
    plbody2[strlen(plbody2) - 1] = '\0';
    

    printf("Enter an exclamation: ");
    fgets(exclaim1, sizeof(exclaim1), stdin);
    exclaim1[strlen(exclaim1) - 1] = '\0';
    

    printf("Enter an adjective: ");
    fgets(adjective3, sizeof(adjective3), stdin);
    adjective3[strlen(adjective3) - 1] = '\0';
    

    printf("Enter another adjective: ");
    fgets(adjective4, sizeof(adjective4), stdin);
    adjective4[strlen(adjective4) - 1] = '\0';
    

    printf("Enter a word that rhymes with fat: ");
    fgets(rhyme, sizeof(rhyme), stdin);
    rhyme[strlen(rhyme) - 1] = '\0';


    printf("Enter another exclamation: ");
    fgets(exclaim2, sizeof(exclaim2), stdin);
    exclaim2[strlen(exclaim2) - 1] = '\0';
    

    printf("Enter another noun: ");
    fgets(noun2, sizeof(noun2), stdin);
    noun2[strlen(noun2) - 1] = '\0';
    

    printf("Enter a wild animal: ");
    fgets(wild, sizeof(wild), stdin);
    wild[strlen(wild) - 1] = '\0';
    

    // Story Begins Here

    printf("\nGood evening ladies and %s! Welcome to the greatest magic show on %s.\n", plnoun, planet);
    printf("What you are about to see will amaze and astound you!\n");
    printf("That's right; I, the %s Linguini, will make this %s disappear before your very %s!\n", adjective1, animal, plbody1);
    printf("But have no fear, no %ss will be injured in today's show.\n", animal);
    printf("To get things started let me introduce my %s assistant, %s!\n", adjective2, name);
    printf("'Thank you Linguini, it's an honor to %s with you. Here is your magic %s'\n", verb1, noun1);
    printf("Ah yes! I can't make things disappear without this trusty %s!\n", noun1);
    printf("'And here is your magic %s.' ", cloth);
    printf("Please put it on my %s.\n", plbody2);
    printf("'%s! It looks %s!'\n", exclaim1, adjective3);
    printf("Thank you. And now, stand back while I say the %s words.\n", adjective4);
    printf("Abra Cadabra Fiddle and Fat, Make this creature turn into a %s!\n", rhyme);
    printf("%s! Wrong words.\n", exclaim2);
    printf("Sorry folks. It seems that I accidentally turned the creature into a %s\n", noun2);
    printf("Oh well, We can always try again with this %s.\n", wild);


	return 0;
}
