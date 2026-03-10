flag := "daccctf{Mirr0R_mirr0r_on_tH3_wall}"

JAVA_HOME := $(shell /usr/libexec/java_home --version 1.8.0)

javac := $(JAVA_HOME)/bin/javac
lua := /opt/homebrew/bin/lua

all: generate compile

generate:
	mkdir -p generated
	sed 's/\/\* {{flag_key}} \*\//$(shell $(lua) internal/encryptflag.lua "$(flag)" key)/g; s/{{flag_encrypted}}/$(shell $(lua) internal/encryptflag.lua $(flag) encrypted)/g' DACCCTFChallenge02.java > generated/DACCCTFChallenge02.java

compile:
	mkdir -p build
	$(javac) -d ./build generated/DACCCTFChallenge02.java

clean:
	rm -rf generated build
