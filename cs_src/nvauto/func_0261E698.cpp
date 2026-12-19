#include "paintsplash.h"
#include "Class_0261E698.h"

static void func_0261E698(Class_0261E698* arg0)
{
    PAINTSPLASH_FUNC(0x0261E698, void, arg0);
    gabi::call<void>(0x0233A9A8, (s32)arg0->field_0x0.get());
}

VERIFY(0x0261E698, func_0261E698);
