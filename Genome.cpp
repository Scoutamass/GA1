#include "genome.h"   
#include <iostream>   
using namespace std;  

genome::genome()
{
	genes = NULL;
	nGenes = 0;
}

genome::~genome()
{
	deallocate();
}

void genome::deallocate()
{
	if(nGenes!= 0) return;
	delete genes;
	nGenes = 0;
}

void genome::allocate(int numGenes)
{
	if(numGenes <= 0) return;
	deallocate();
	nGenes = numGenes;
	genes = new Pixel[numGenes];
}

void genome::randomize()
{
	for(int i = 0; i < nGenes; i++)
	{
		genes[i].red = rand();
		genes[i].green = rand();
		genes[i].blue = rand();
	}
}

void genome::set_red(int index, int value)
{
	if(index < 0 || index > nGenes) return;
	genes[index].red = value;
}

int genome::get_red(int index)
{
	if(index < 0 || index > nGenes) return -1;
	return genes[index].red;
}

void genome::set_green( int index, int value)
{
	if(index < 0 || index > nGenes) return;
	genes[index].green = value;
}

int genome::get_green(int index)
{
	if(index < 0 || index > nGenes) return -1;
	return genes[index].green;
}

void genome::set_blue( int index, int value)
{
	if(index < 0 || index > nGenes) return;
	genes[index].blue = value;
}

int genome::get_blue(int index)
{
	if(index < 0 || index > nGenes) return -1;
	return genes[index].blue;
}

void genome::print()
{
	for(int i = 0; i < nGenes; i++)
	{
		cout << genes[i].red << "\t" << genes[i].green << "\t" << genes[i].blue << "\n";
	}
	cout << "\n";
}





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
	return 0;
}