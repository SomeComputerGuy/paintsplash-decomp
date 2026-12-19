#include "paintsplash.h"
#include "Class_021F6BC4.h"

static s32 func_021F6BC4(Class_021F6BC4* arg0)
{
    PAINTSPLASH_FUNC(0x021F6BC4, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x021F6BC4, func_021F6BC4);
