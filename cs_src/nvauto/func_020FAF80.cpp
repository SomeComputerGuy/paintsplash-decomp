#include "paintsplash.h"
#include "Class_10012F58.h"

static s32 func_020FAF80(Class_10012F58* arg0)
{
    PAINTSPLASH_FUNC(0x020FAF80, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020FAF80, func_020FAF80);
