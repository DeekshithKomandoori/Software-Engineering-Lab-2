all:
	gcc main.c input.c process.c grade.c -o student

clean:
	rm -f student output.txt
