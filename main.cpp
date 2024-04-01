#include "Genome.h"   
#include <iostream> 

int main()
{
	srand(time(NULL));
	genome myGenome;
	myGenome.print();
	myGenome.allocate(4);
	myGenome.print();
	myGenome.randomize();
	myGenome.print();
	myGenome.set_blue(0, 226);
	myGenome.print();
	myGenome.set_mRate(.5);
	myGenome.mutate();
	myGenome.print();
	return 0;
}