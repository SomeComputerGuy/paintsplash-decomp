#include "paintsplash.h"
#include "Class_02282138.h"

static s32 func_022650C8(Class_02282138* arg0)
{
    PAINTSPLASH_FUNC(0x022650C8, s32, arg0);
    return (s32)arg0->field_0x898.get();
}

VERIFY(0x022650C8, func_022650C8);
