#include "paintsplash.h"
#include "Class_020AB9A4.h"

static s32 func_020AB9A4(Class_020AB9A4* arg0)
{
    PAINTSPLASH_FUNC(0x020AB9A4, s32, arg0);
    return (s32)arg0->field_0xC.get();
}

VERIFY(0x020AB9A4, func_020AB9A4);
