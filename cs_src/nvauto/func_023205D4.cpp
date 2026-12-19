#include "paintsplash.h"
#include "Class_023205D4.h"

static s32 func_023205D4(Class_023205D4* arg0)
{
    PAINTSPLASH_FUNC(0x023205D4, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x023205D4, func_023205D4);
