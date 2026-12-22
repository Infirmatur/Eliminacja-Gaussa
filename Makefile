all:
	gcc -Wall --pedantic src/*.c -o bin/gauss -g

test: all test1 test2 test3 test4

test1: all
	bin/gauss dane/A dane/b

test2: all
	bin/gauss dane/C dane/d

test3: all
	bin/gauss dane/E dane/f

test4: all
	bin/gauss dane/G dane/h
