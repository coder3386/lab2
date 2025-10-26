/* dltest.c */
#include <stdio.h>
#include <stdlib.h>
#include <dlfcn.h>

int main()
{
    void *handle;
    int (*Fnadd)(int, int), (*Fnsubtract)(int, int), 
	(*Fnmultiply)(int, int), (*Fndivide)(int, int);
    char *error;

    handle = dlopen("./libtest.so", RTLD_LAZY);

    if (!handle) {
        fputs(dlerror(), stderr);
        exit(1);
    }

    Fnadd = dlsym(handle, "add");
    
    if ((error = dlerror()) != NULL) {
        fprintf(stderr, "%s", error);
        exit(1);
    }

    Fnsubtract = dlsym(handle, "subtract");
    
    if ((error = dlerror()) != NULL) {
        fprintf(stderr, "%s", error);
        exit(1);
    }

    Fnmultiply = dlsym(handle, "multiply");

    if ((error = dlerror()) != NULL) {
        fprintf(stderr, "%s", error);
        exit(1);
    }

    Fndivide = dlsym(handle, "divide");

    if ((error = dlerror()) != NULL) {
        fprintf(stderr, "%s", error);
        exit(1);
    }

    printf("add(1,2)=%d\n", (*Fnadd)(1, 2));
    printf("subtract(4,2)=%d\n", (*Fnsubtract)(4, 2));
    printf("multiply(4,7)=%d\n", (*Fnmultiply)(4, 7));
    printf("divide(15,5)=%d\n", (*Fndivide)(4, 2));

    dlclose(handle);
    
    return 0;
}
