void print(const char *string)
{
    long len = 0;
    char *tmp = string;
    while (*tmp != '\0') {
        tmp++;
        len++;
    }

    asm volatile (
    "mov $1, %%rax\n\t"
    "mov $1, %%rdi\n\t"
    "mov %0, %%rsi\n\t"
    "mov %1, %%rdx\n\t"
    "syscall"
    :
    :"r"(string), "r"(len)
    :"rax","rdi","rsi","rdx","memory"
    );
}

void brexit(long code)
{
    asm volatile (
    "mov $60, %%rax\n\t"
    "mov %0, %%rdi\n\t"
    "syscall"
    :
    : "r"(code)
    : "rax","rdi","memory"
    );
}

void _start(void)
{
    print("Hello, World!\n");
    brexit(69);
}
