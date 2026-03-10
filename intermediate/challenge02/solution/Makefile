JAVA_HOME := $(shell /usr/libexec/java_home --version 1.8.0)

javac := $(JAVA_HOME)/bin/javac

all: compile

compile:
	$(javac) -cp ../build/ Main.java
