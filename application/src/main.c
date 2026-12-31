#include <stdio.h>
#include "pico/stdlib.h"

#define LED 25

int main(void)
{
	gpio_init(LED);
	gpio_set_dir(LED, GPIO_OUT);

	int state = 1;

	while (true) 
	{
		gpio_put(LED, state);
		sleep_ms(1000);
		state = state ? 0 : 1;
	}

	return 0;
}
