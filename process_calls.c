#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        printf("Fork failed!\n");
    }
    else if (pid == 0) {
        printf("Child Process: PID = %d\n", getpid());
        printf("Child: Doing some work...\n");
    }
    else {
        wait(NULL);
        printf("Parent Process: PID = %d waited for Child\n", getpid());
    }

    return 0;
}
