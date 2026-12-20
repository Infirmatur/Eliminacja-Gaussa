all:
	gcc -Wall --pedantic src/*.c -o bin/gauss -g

test: all
	bin/gauss dane/C dane/d
