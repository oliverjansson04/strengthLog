strength-analytics: src/main.c src/exercise.c include/exercise.h
	cc -std=c11 -Wall -Wextra -Iinclude src/main.c src/exercise.c -o strength-analytics

run: strength-analytics
	./strength-analytics

.PHONY: run