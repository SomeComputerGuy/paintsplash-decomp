#include "paintsplash.h"
#include "Class_0237CAB4.h"

static void func_0237CAB4(Class_0237CAB4* arg0)
{
    PAINTSPLASH_FUNC(0x0237CAB4, void, arg0);
    gabi::call<void>(0x0235A68C, (s32)arg0->field_0x1C.get());
}

VERIFY(0x0237CAB4, func_0237CAB4);
