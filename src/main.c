#include <stdio.h>

struct List {
    int value;
    struct List *next;
};

int _print_list(struct List *list) {
    if (list == NULL) {
        printf("NULL");
        return 0;
    }
    printf("{%d, ", list->value);
    int ret = _print_list(list->next);
    printf("}");
    return ret + 1;
}

int print_list(struct List *list) {
    int ret = _print_list(list);
    printf("\n");
    return ret;
}

#ifndef TESTING
int main(void) {
    
    struct List a = {1, NULL};
    struct List b  ={2, &a};
    struct List c = {3, &b};

    print_list(&a);
    print_list(&b);
    print_list(&c);

    a.next = &b;

    // print_list(&a);

    return 0;
}
#endif
