#include "paintsplash.h"
#include "Class_023BA0E4.h"

static s32 func_023BA0E4(Class_023BA0E4* arg0)
{
    PAINTSPLASH_FUNC(0x023BA0E4, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x023BA0E4, func_023BA0E4);
