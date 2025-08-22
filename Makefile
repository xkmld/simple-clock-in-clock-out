all: 
	c++ *.cpp *.hpp -o clockinclockout

fclean:
	rm -rf clockinclockout

.PHONY: all fclean
