flag := "daccctf{sandy_shores}"

lua := /opt/homebrew/bin/luajit
luac := /opt/homebrew/bin/luac-5.4
obfuscate := $(lua) ../../Prometheus/cli.lua --preset Medium --config internal/prometheus.config.lua

all: generate compile

generate:
	mkdir -p generated
	sed "s/{{flag}}/$(flag)/g" main.lua > generated/challenge01.lua
	$(obfuscate) --out generated/challenge01.obfuscated.lua generated/challenge01.lua

compile:
	mkdir -p build
	$(luac) -o build/challenge01.luac generated/challenge01.obfuscated.lua
