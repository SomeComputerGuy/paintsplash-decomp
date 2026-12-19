#include "paintsplash.h"
#include "Class_021F6C90.h"

static s32 func_021F6C90(Class_021F6C90* arg0)
{
    PAINTSPLASH_FUNC(0x021F6C90, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x021F6C90, func_021F6C90);
