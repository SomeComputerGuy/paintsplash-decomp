#include "paintsplash.h"
#include "Class_020D282C.h"

static s32 func_020D282C(Class_020D282C* arg0)
{
    PAINTSPLASH_FUNC(0x020D282C, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x020D282C, func_020D282C);
