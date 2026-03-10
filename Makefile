cat > Makefile << 'EOF'
CC = gcc
CFLAGS = -Wall -g

hw8: shuffle.c shuffle.h main.c
	$(CC) $(CFLAGS) -o hw8 shuffle.c main.c

test: hw8
	./hw8 3 1 | sort | uniq > out_3_1.txt
	sort expected/expected_3_1 | uniq | diff out_3_1.txt -
	./hw8 3 2 | sort | uniq > out_3_2.txt
	sort expected/expected_3_2 | uniq | diff out_3_2.txt -
	./hw8 4 2 | sort | uniq > out_4_2.txt
	sort expected/expected_4_2 | uniq | diff out_4_2.txt -
	./hw8 6 2 | sort | uniq > out_6_2.txt
	sort expected/expected_6_2 | uniq | diff out_6_2.txt -

valgrind: hw8
	valgrind --leak-check=full ./hw8 4 2

EOF