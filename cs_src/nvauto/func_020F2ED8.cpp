#include "paintsplash.h"
#include "Class_020F2ED8.h"

static s32 func_020F2ED8(Class_020F2ED8* arg0)
{
    PAINTSPLASH_FUNC(0x020F2ED8, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020F2ED8, func_020F2ED8);
