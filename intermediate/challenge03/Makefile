flag := daccctf{a_p0inter_in_th3_RighT_direct10n}

gcc := gcc -O0 -std=c23
lua := /opt/homebrew/bin/lua-5.4

all: generate compile

generate:
	mkdir -p generated
	sed 's/{{flag_encrypted}}/$(shell $(lua) internal/encryptflag.lua $(flag) encrypted)/g;s/\/\* {{flag_key}} \*\//$(shell $(lua) internal/encryptflag.lua $(flag) key)/g' main.c > generated/main.c

compile:
	mkdir -p build
	arch -x86_64 $(gcc) generated/main.c -o build/challenge02
