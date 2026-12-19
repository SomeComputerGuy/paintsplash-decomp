#include "paintsplash.h"
#include "Class_023922CC.h"

static void func_023930AC(Class_023922CC* arg0)
{
    PAINTSPLASH_FUNC(0x023930AC, void, arg0);
    gabi::call<void>(0x0235A68C, (s32)arg0->field_0x0.get());
}

VERIFY(0x023930AC, func_023930AC);
