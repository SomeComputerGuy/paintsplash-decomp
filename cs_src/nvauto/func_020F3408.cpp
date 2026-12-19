#include "paintsplash.h"
#include "Class_020F3408.h"

static s32 func_020F3408(Class_020F3408* arg0)
{
    PAINTSPLASH_FUNC(0x020F3408, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020F3408, func_020F3408);
