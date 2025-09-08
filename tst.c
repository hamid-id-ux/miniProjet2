#include <stdio.h>

int main() {
    char mot[] = "chat"; 
     char lettre;

    
    int t = 0;
    while (mot[t] != '\0') {
        t++;
    }

    char cache[t];
    for (int i = 0; i < t; i++) {
        cache[i] = '_'; 
    }
    cache[t] = '\0';

    int trouve = 0;

   

    while (trouve < t) {
        printf("mos : %s\n", cache);
        printf("saisire la carcter : ");
       
        scanf(" %c", &lettre);

        for (int i = 0; i < t; i++) {
            if (mot[i] == lettre && cache[i] == '_') {
                cache[i] = lettre;
                trouve++;
            }
        }
    }

    printf("Brvo Vous avez trouvé le mot : %s\n", mot);
    return 0;
}
