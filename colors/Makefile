tads:
	mkdir -p ./obj
	gcc -c ./src/funcoes.c -I ./include -o ./obj/funcoes.o
compiler:
	mkdir -p ./bin
	gcc ./app/main.c ./obj/funcoes.o -I ./include -o ./bin/collor_bin
clean:
	rm ./obj/* && rm ./bin/*
run:
	./bin/collor_bin

all: tads compiler run
	@echo "compilacao completa"