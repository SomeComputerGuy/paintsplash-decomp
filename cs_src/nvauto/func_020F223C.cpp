#include "paintsplash.h"
#include "Class_020F223C.h"

static s32 func_020F223C(Class_020F223C* arg0)
{
    PAINTSPLASH_FUNC(0x020F223C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020F223C, func_020F223C);
