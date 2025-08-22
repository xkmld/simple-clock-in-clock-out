#include "Worker.hpp"
#include <iostream>
#include <ctime>

Worker::Worker() {
	std::cout << "LOG: Starting system: add Worker" << std::endl;
}

bool Worker::isWorking()
{
	return (working);
}

Worker::~Worker() {
	std::cout << "LOG: Destroying system: destroying Worker" << std::endl;
}

time_t	Worker::getTimeStart()
{
	return ((time_t)timestamp_start);
}

time_t Worker::getTimeEnd()
{
	return ((time_t)timestamp_end);
}
 
void	Worker::setTimeStart()
{
	working = true;
	time(&timestamp_start);
}

void	Worker::setTimeEnd()
{
	working = false;
	time(&timestamp_end);
}
