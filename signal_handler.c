// Project 4: Signal Handler

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

volatile sig_atomic_t DEBUG = 0;
volatile sig_atomic_t QUIT = 0;

void SIGUSR1_handler();
void SIGINT_handler();
//void init_signal();

int main(){
	printf("testing sigint... \n");
	signal (SIGINT, SIGINT_handler);
	signal (SIGUSR1, SIGUSR1_handler);
	int i = 0;

	while(!QUIT){
		i++;
		sleep(2);
		if(DEBUG){
			
			printf("%d\n",i);

		}
	}	
	return 0;
}

void SIGINT_handler(int sig){
	(void)sig;
	DEBUG = !DEBUG;
}

void SIGUSR1_handler(int sig){
	(void)sig;
	QUIT = 1;
	exit(1);
}

/*
void init_signal(){
	struct sigaction act{0};
	act.sa_handler = SIGINT_handler;
	sigemptyset(&act.sa_mask);
	
	if(sigaction(SIGINT, &act, NULL) == -1){
	fprintf(stderr, "Error: unable to create signal.\n");
	exit(0);
	}
}
*/

