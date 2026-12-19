#include "paintsplash.h"
#include "Class_021F6C88.h"

static s32 func_021F6C88(Class_021F6C88* arg0)
{
    PAINTSPLASH_FUNC(0x021F6C88, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x021F6C88, func_021F6C88);
