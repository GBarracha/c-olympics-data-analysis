default:
	gcc -Wall -o prog main.c input.c athletes.c medals.c hosts.c date.c listElem.c listArrayList.c mapElem.c mapArrayList.c stringWrap.c import.c operations.c setElem.c set.c
debug:
	gcc -Wall -o prog -g main.c input.c athletes.c medals.c hosts.c date.c listElem.c listArrayList.c mapElem.c mapArrayList.c stringWrap.c import.c operations.c setElem.c set.c
clean:
	rm -f prog
