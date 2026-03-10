elua := /opt/homebrew/bin/lua-5.4
luac := /opt/homebrew/bin/luac-5.4

flag := "daccctf{F1R5T_steps}"
encrypted := $(shell $(lua) internal/encryptflag.lua "$(flag)")

all: generate compile

generate:
	mkdir -p generated
	@echo Flag: $(flag)
	@echo Encrypted: $(encrypted)
	sed 's/{{flag}}/$(encrypted)/g' main.lua > generated/challenge01.lua

compile:
	mkdir -p build
	@echo Compiling
	$(luac) -o build/challenge01.luac generated/challenge01.lua

clean:
	rm -rf generated build
