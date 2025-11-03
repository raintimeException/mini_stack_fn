#include <stdio.h>

#define dbg(fmt, args...)\
    printf("[%s %d %s]: ", __FILE__, __LINE__, __FUNCTION__);\
    printf(fmt, ##args);\
    printf("\n");

#define demo(X) demo##X

typedef struct elem_t {
    void (*fn)();
} elem_t;

#define default_stack_elems     (10)
#define step                    (sizeof(elem_t) + 1)
#define stack_size              (step * default_stack_elems)

static elem_t stack[stack_size];
static int sp = -1;

void push(elem_t e)
{
    if ((sp + step) >= stack_size) {
        dbg("%s", "Error: stack is full!!!");
        return;
    }
    sp += step;
    stack[sp] = e;
}

elem_t pop(void)
{
    elem_t e;
    int cur = sp - step + 1;
    if (cur < 0) {
        dbg("%s", "Error: stack is empty!!!");
        return stack[sp + step];
    }
    e = stack[sp];
    sp -= step;
    return e;
}

void reset(void)
{
    dbg("%s", "Info: reset");
    sp = -1;
}

void demo1(void)
{
    dbg("%s", ":)");
}

void demo2(void)
{
    dbg("%s", "::)");
}

void demo3(void)
{
    dbg("%s", ":::)");
}

void demo4(void)
{
    dbg("%s", "::::)");
}

int main(void)
{
    elem_t e;
    e.fn = demo(1);
    push(e);

    elem_t e2;
    e2.fn = demo(2);
    push(e2);

    elem_t e3;
    e3.fn = demo(3);
    push(e3);

    elem_t e4;
    e4.fn = demo(4);
    push(e4);

    pop().fn();
    pop().fn();
    pop().fn();
    pop().fn();
    pop().fn();
    pop().fn();
    pop().fn();
    pop().fn();
    return 0;
}
