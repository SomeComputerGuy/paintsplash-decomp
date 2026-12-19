#include "paintsplash.h"
#include "Class_10012CFC.h"

static s32 func_020F6608(Class_10012CFC* arg0)
{
    PAINTSPLASH_FUNC(0x020F6608, s32, arg0);
    return (s32)arg0->field_0x50.get();
}

VERIFY(0x020F6608, func_020F6608);
