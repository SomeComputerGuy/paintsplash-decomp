#include "paintsplash.h"
#include "Class_1003B914.h"

static void func_0237B7D4(Class_1003B914* arg0)
{
    PAINTSPLASH_FUNC(0x0237B7D4, void, arg0);
    gabi::call<void>(0x0238B5E0, (s32)arg0->field_0x28.get());
}

VERIFY(0x0237B7D4, func_0237B7D4);
