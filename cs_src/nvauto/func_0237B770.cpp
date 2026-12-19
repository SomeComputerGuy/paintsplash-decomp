#include "paintsplash.h"
#include "Class_1003B864.h"

static void func_0237B770(Class_1003B864* arg0)
{
    PAINTSPLASH_FUNC(0x0237B770, void, arg0);
    gabi::call<void>(0x023B607C, (s32)arg0->field_0x28.get());
}

VERIFY(0x0237B770, func_0237B770);
