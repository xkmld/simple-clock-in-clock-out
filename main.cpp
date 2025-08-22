#include "Worker.hpp"
#include <iostream>

void	print_instructions(void)
{
	std::cout << "==========================" << std::endl;
	std::cout << "1. CLOCK IN" << std::endl;
	std::cout << "2. CLOCK OUT" << std::endl;
	std::cout << "0. TURN OFF SYSTEM" << std::endl;
	std::cout << "==========================" << std::endl;
	std::cout << "Choose: ";
}

void	do_instruction(Worker *worker, int *continue_loop)
{
	int	order;

	std::cin >> order;
	switch (order)
	{
		case 1:
			if (worker->isWorking())
			{
				std::cout << "You are working..." << std::endl;
				print_instructions();
				return ;
			}
			worker->setTimeStart();
			std::cout << "Welcome" << std::endl;
			break;
		case 2:
			if (!worker->isWorking())
			{
				std::cout << "You are NOT working..." << std::endl;
				print_instructions();
				return ;
			}
			worker->setTimeEnd();
			std::cout << "You worked for: ";
			std::cout << (worker->getTimeEnd() - worker->getTimeStart());
			std::cout << " seconds" << std::endl;
			break ;
		case 0:
			std::cout << "BYE BYE" << std::endl;
			*continue_loop = 0;
			break ;
		default:
			std::cout << "Invalid choice, take one from here:" << std::endl;
	}
	if (order != 0)
		print_instructions();
}

int	main(int argc, char *argv[])
{
	Worker	worker;
	int	continue_loop;
	print_instructions();

	continue_loop = 1;
	while (continue_loop)
	{
		do_instruction(&worker, &continue_loop);
	}
	//Worker worker;
	return (0);
}
