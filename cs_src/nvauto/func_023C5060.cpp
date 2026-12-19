#include "paintsplash.h"
#include "Class_1004093C.h"

static void func_023C5060(Class_1004093C* arg0)
{
    PAINTSPLASH_FUNC(0x023C5060, void, arg0);
    gabi::call<void>(0x024140A0, (s32)arg0->field_0x10.get());
}

VERIFY(0x023C5060, func_023C5060);
