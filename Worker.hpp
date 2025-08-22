#include <ctime>

class Worker {
	private:
		bool	working;
		time_t	timestamp_start;
		time_t	timestamp_end;

	public:
		bool	isWorking();
		time_t	getTimeStart();
		time_t	getTimeEnd();
		void	setTimeStart();
		void	setTimeEnd();
		Worker();
		~Worker();
};
