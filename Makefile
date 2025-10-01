# -*- MakeFile -*-

#target: dependencies
#		action

all: distance tip

distance: distance.o gd.o
	gcc distance.o gd.o -o distance -l m

distance.o: distance.c gd.h
	gcc -c distance.c

gd.o: gd.c
	gcc -c gd.c

tip: tip.o gd.o
	gcc tip.o gd.o -o tip

tip.o: tip.c gd.h
	gcc -c tip.c

clean:
	rm *.o tip distance
