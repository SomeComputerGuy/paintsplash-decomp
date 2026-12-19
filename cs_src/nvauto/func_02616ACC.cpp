#include "paintsplash.h"
#include "Class_02616ACC.h"

static s32 func_02616ACC(Class_02616ACC* arg0)
{
    PAINTSPLASH_FUNC(0x02616ACC, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x02616ACC, func_02616ACC);
