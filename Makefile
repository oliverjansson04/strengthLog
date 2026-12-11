SOURCES = src/main.c src/app.c src/exercise.c src/workout.c
HEADERS = include/app.h include/exercise.h include/workout.h

strength-analytics: $(SOURCES) $(HEADERS)
	cc -std=c11 -Wall -Wextra -Iinclude $(SOURCES) -o strength-analytics

run: strength-analytics
	./strength-analytics

.PHONY: run