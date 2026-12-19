#include "paintsplash.h"
#include "Class_0237CAF0.h"

static void func_0237CAF0(Class_0237CAF0* arg0)
{
    PAINTSPLASH_FUNC(0x0237CAF0, void, arg0);
    gabi::call<void>(0x0235A68C, (s32)arg0->field_0x34.get());
}

VERIFY(0x0237CAF0, func_0237CAF0);
