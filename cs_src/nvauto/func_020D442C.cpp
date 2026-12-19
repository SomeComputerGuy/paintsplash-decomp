#include "paintsplash.h"
#include "Class_020D442C.h"

static s32 func_020D442C(Class_020D442C* arg0)
{
    PAINTSPLASH_FUNC(0x020D442C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020D442C, func_020D442C);
