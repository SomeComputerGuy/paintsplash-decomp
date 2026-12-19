#include "paintsplash.h"
#include "Class_023BA56C.h"

static s32 func_023BA56C(Class_023BA56C* arg0)
{
    PAINTSPLASH_FUNC(0x023BA56C, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x023BA56C, func_023BA56C);
