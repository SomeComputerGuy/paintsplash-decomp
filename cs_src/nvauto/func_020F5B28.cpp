#include "paintsplash.h"
#include "Class_10012CFC.h"

static s32 func_020F5B28(Class_10012CFC* arg0)
{
    PAINTSPLASH_FUNC(0x020F5B28, s32, arg0);
    return (s32)arg0->field_0xB0.get();
}

VERIFY(0x020F5B28, func_020F5B28);
