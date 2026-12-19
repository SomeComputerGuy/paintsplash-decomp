#include "paintsplash.h"
#include "Class_1003F37C.h"

static s32 func_023AFE7C(Class_1003F37C* arg0)
{
    PAINTSPLASH_FUNC(0x023AFE7C, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x023AFE7C, func_023AFE7C);
