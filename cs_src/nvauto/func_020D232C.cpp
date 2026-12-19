#include "paintsplash.h"
#include "Class_020D232C.h"

static s32 func_020D232C(Class_020D232C* arg0)
{
    PAINTSPLASH_FUNC(0x020D232C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020D232C, func_020D232C);
