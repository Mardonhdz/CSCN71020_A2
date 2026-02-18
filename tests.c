#include <assert.h>
#include "main.h"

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

void test_setLength() {
    int length = 1;

    setLength(10, &length);

    assert(length == 10);
}

void test_setWidth() {
    int width = 1;

    setWidth(20, &width);

    assert(width == 20);
}

void runTests() {
    test_getPerimeter();
    test_getArea();
    test_setLength();
    test_setWidth();
}
