#include "paintsplash.h"
#include "Class_020F1E34.h"

static s32 func_020F1E34(Class_020F1E34* arg0)
{
    PAINTSPLASH_FUNC(0x020F1E34, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020F1E34, func_020F1E34);
