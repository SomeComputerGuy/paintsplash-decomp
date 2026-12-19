#include "paintsplash.h"
#include "Class_023205DC.h"

static s32 func_023205DC(Class_023205DC* arg0)
{
    PAINTSPLASH_FUNC(0x023205DC, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x023205DC, func_023205DC);
