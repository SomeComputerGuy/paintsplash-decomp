#include "paintsplash.h"
#include "Class_020F217C.h"

static s32 func_020F217C(Class_020F217C* arg0)
{
    PAINTSPLASH_FUNC(0x020F217C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020F217C, func_020F217C);
