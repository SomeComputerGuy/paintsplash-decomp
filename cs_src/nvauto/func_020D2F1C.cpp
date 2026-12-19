#include "paintsplash.h"
#include "Class_020D2F1C.h"

static s32 func_020D2F1C(Class_020D2F1C* arg0)
{
    PAINTSPLASH_FUNC(0x020D2F1C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020D2F1C, func_020D2F1C);
