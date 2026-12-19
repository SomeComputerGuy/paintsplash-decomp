#include "paintsplash.h"
#include "Class_023BA0EC.h"

static s32 func_023BA0EC(Class_023BA0EC* arg0)
{
    PAINTSPLASH_FUNC(0x023BA0EC, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x023BA0EC, func_023BA0EC);
