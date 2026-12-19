#include "paintsplash.h"
#include "Class_0237CAA4.h"

static void func_0237CAA4(Class_0237CAA4* arg0)
{
    PAINTSPLASH_FUNC(0x0237CAA4, void, arg0);
    gabi::call<void>(0x0235A68C, (s32)arg0->field_0x14.get());
}

VERIFY(0x0237CAA4, func_0237CAA4);
