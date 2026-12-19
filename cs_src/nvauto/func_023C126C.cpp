#include "paintsplash.h"
#include "Class_023C126C.h"

static s32 func_023C126C(Class_023C126C* arg0)
{
    PAINTSPLASH_FUNC(0x023C126C, s32, arg0);
    return (s32)arg0->field_0x10.get();
}

VERIFY(0x023C126C, func_023C126C);
