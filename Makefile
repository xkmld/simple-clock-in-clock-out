all: mini-punch-record
	c++ *.cpp *.hpp -o mini-punch-record

fclean:
	rm -rf mini-punch-record

.PHONY: all fclean
