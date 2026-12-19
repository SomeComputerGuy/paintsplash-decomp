#include "paintsplash.h"
#include "Class_020AB99C.h"

static s32 func_020AB99C(Class_020AB99C* arg0)
{
    PAINTSPLASH_FUNC(0x020AB99C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020AB99C, func_020AB99C);
