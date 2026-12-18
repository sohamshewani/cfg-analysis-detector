all: main

main: src/main.o src/cfg_analysis.o src/memory_tracker.o src/report_generator.o
	g++ -o bin/main src/main.o src/cfg_analysis.o src/memory_tracker.o src/report_generator.o -lpthread

src/main.o: src/main.cpp include/cfg_analysis.h
	g++ -c -o src/main.o src/main.cpp

src/cfg_analysis.o: src/cfg_analysis.cpp include/cfg_analysis.h
	g++ -c -o src/cfg_analysis.o src/cfg_analysis.cpp

src/memory_tracker.o: src/memory_tracker.cpp include/cfg_analysis.h
	g++ -c -o src/memory_tracker.o src/memory_tracker.cpp

src/report_generator.o: src/report_generator.cpp include/cfg_analysis.h
	g++ -c -o src/report_generator.o src/report_generator.cpp

.PHONY: test

test: test_cfg_analysis.cpp test_memory_tracker.cpp test_report_generator.cpp
	g++ -o test_runner tests/test_runner
	./test_runner

.PHONY: clean
clean:
	rm -f bin/main src/*.o tests/*.o