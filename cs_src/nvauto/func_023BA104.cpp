#include "paintsplash.h"
#include "Class_023BA104.h"

static s32 func_023BA104(Class_023BA104* arg0)
{
    PAINTSPLASH_FUNC(0x023BA104, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x023BA104, func_023BA104);
