#include "paintsplash.h"
#include "Class_1003F37C.h"

static s32 func_023AFE64(Class_1003F37C* arg0)
{
    PAINTSPLASH_FUNC(0x023AFE64, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x023AFE64, func_023AFE64);
