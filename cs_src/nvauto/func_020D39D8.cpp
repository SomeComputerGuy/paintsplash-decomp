#include "paintsplash.h"
#include "Class_020D39D8.h"

static s32 func_020D39D8(Class_020D39D8* arg0)
{
    PAINTSPLASH_FUNC(0x020D39D8, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020D39D8, func_020D39D8);
