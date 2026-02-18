#include <assert.h>
#include "main.h"

/* TASK 1 */

void test_getPerimeter() {
    int length = 5;
    int width = 3;

    int result = getPerimeter(&length, &width);

    assert(result == 13);
}

void test_getArea() {
    int length = 5;
    int width = 3;

    int result = getArea(&length, &width);

    assert(result == 15);
}

/* TASK 2 — setLength tests */

void test_setLength_valid() {
    int length = 1;

    setLength(10, &length);

    assert(length == 10);
}

void test_setLength_min() {
    int length = 5;

    setLength(1, &length);

    assert(length == 1);
}

void test_setLength_max() {
    int length = 5;

    setLength(99, &length);

    assert(length == 99);
}

/* TASK 2 — setWidth tests */

void test_setWidth_valid() {
    int width = 1;

    setWidth(20, &width);

    assert(width == 20);
}

void test_setWidth_min() {
    int width = 5;

    setWidth(1, &width);

    assert(width == 1);
}

void test_setWidth_max() {
    int width = 5;

    setWidth(99, &width);

    assert(width == 99);
}

/* RUN ALL TESTS */

void runTests() {
    test_getPerimeter();
    test_getArea();

    test_setLength_valid();
    test_setLength_min();
    test_setLength_max();

    test_setWidth_valid();
    test_setWidth_min();
    test_setWidth_max();
}
