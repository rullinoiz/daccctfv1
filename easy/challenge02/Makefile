flag := daccctf{hidd3n_in_plA1n_sigHt}
gcc := gcc -O0

all: generate compile

generate:
	mkdir -p generated
	sed 's/{{flag}}/$(flag)/g' main.c > generated/main.c

compile:
	mkdir -p build
	arch -x86_64 $(gcc) generated/main.c -o build/challenge02

clean:
	rm -rf generated build
