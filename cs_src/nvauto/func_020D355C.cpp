#include "paintsplash.h"
#include "Class_020D355C.h"

static s32 func_020D355C(Class_020D355C* arg0)
{
    PAINTSPLASH_FUNC(0x020D355C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020D355C, func_020D355C);
