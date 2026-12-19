#include "paintsplash.h"
#include "Class_020F1B24.h"

static s32 func_020F1B24(Class_020F1B24* arg0)
{
    PAINTSPLASH_FUNC(0x020F1B24, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020F1B24, func_020F1B24);
