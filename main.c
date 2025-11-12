#include <stdio.h>
#include <stdlib.h>
#include "unistd.h"
#include "wait.h"

int main(void) {
    pid_t ritorno = fork();

    if (ritorno == -1) {
        printf("Errore fork\n");
        exit(-1);
    }

    if (ritorno == 0) {
        sleep(2);
        printf("Sono il processo figlio con pid: %d\n", getpid());
        printf("Il pid di mio padre è: %d\n", getppid());
    } else {
        printf("Sono il processo padre con pid: %d\n", getpid());
        printf("Il pid di mio figlio è: %d\n", ritorno);
        wait(NULL);
        printf("Processo figlio finito");
    }
    return 0;
}