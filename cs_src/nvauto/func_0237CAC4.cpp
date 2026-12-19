#include "paintsplash.h"
#include "Class_0237CAC4.h"

static void func_0237CAC4(Class_0237CAC4* arg0)
{
    PAINTSPLASH_FUNC(0x0237CAC4, void, arg0);
    gabi::call<void>(0x0235A68C, (s32)arg0->field_0x30.get());
}

VERIFY(0x0237CAC4, func_0237CAC4);
