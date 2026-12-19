#include "paintsplash.h"
#include "Class_10012CFC.h"

static s32 func_020F5A7C(Class_10012CFC* arg0)
{
    PAINTSPLASH_FUNC(0x020F5A7C, s32, arg0);
    return (s32)arg0->field_0x10.get();
}

VERIFY(0x020F5A7C, func_020F5A7C);
