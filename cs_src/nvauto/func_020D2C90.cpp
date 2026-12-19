#include "paintsplash.h"
#include "Class_020D2C90.h"

static s32 func_020D2C90(Class_020D2C90* arg0)
{
    PAINTSPLASH_FUNC(0x020D2C90, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020D2C90, func_020D2C90);
