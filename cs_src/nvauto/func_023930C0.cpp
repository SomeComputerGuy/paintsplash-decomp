#include "paintsplash.h"
#include "Class_023930C0.h"

static void func_023930C0(Class_023930C0* arg0)
{
    PAINTSPLASH_FUNC(0x023930C0, void, arg0);
    gabi::call<void>(0x02375A24, (s32)arg0->field_0x14C.get());
}

VERIFY(0x023930C0, func_023930C0);
