CFLAGS = -Wall -Wextra -Werror -std=c11 # -pedantic -fsanitize=address -fsanitize=undefined
CHECKFLAGS = -lcheck -lm -lpthread -lrt -lsubunit


all: s21_matrix.a


s21_matrix.a:
	gcc $(CFLAGS) -c SOURCE/*.c SOURCE/HELPER/*.c
	ar cr s21_matrix.a *.o
# r: добавление файлов в архив,
# c: создание архива, если он не существует,
	rm *.o


test: s21_matrix.a
	checkmk clean_mode=1 UNIT-TESTS/tests.check > UNIT-TESTS/tests.c
	clang-format -i UNIT-TESTS/tests.c
	gcc $(CFLAGS) UNIT-TESTS/tests.c s21_matrix.a -o tests.o $(CHECKFLAGS)
#valgrind --tool=memcheck --leak-check=yes --track-origins=yes 
	./tests.o
	rm -rf *.a *.o UNIT-TESTS/tests.c

gcov_report: s21_matrix.a
	checkmk clean_mode=1 UNIT-TESTS/tests.check > UNIT-TESTS/tests.c
	clang-format -i UNIT-TESTS/tests.c
	gcc $(CFLAGS) --coverage UNIT-TESTS/tests.c SOURCE/*.c SOURCE/HELPER/*.c -L. s21_matrix.a $(CHECKFLAGS) -o tests.o
	./tests.o
	lcov -t "Test_report" -o test_report.info -c -d .  
	genhtml -o report test_report.info
	rm -rf *.a *.o *.gcno *.info *.gcda UNIT-TESTS/sirazhudin_tests.c
	open ./report/index.html
#2>&1 | tee error.log
	rm -rf *.a *.o UNIT-TESTS/tests.c
	rm -rf report

clang_check:
	clang-format -n *.h SOURCE/*.c SOURCE/HELPER/*.c

clang:
	clang-format -i *.h SOURCE/*.c SOURCE/HELPER/*.c

clean_report:
	rm -rf report

clean:
	rm -rf *.a *.o *.gcno *.gcda