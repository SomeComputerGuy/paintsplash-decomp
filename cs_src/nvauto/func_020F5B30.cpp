#include "paintsplash.h"
#include "Class_10012CFC.h"

static s32 func_020F5B30(Class_10012CFC* arg0)
{
    PAINTSPLASH_FUNC(0x020F5B30, s32, arg0);
    return (s32)arg0->field_0xB4.get();
}

VERIFY(0x020F5B30, func_020F5B30);
