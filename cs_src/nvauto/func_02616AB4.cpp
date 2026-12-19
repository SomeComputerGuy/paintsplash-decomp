#include "paintsplash.h"
#include "Class_02616AB4.h"

static s32 func_02616AB4(Class_02616AB4* arg0)
{
    PAINTSPLASH_FUNC(0x02616AB4, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x02616AB4, func_02616AB4);
