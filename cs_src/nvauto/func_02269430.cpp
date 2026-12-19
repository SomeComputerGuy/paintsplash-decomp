#include "paintsplash.h"
#include "Class_02269430.h"

static s32 func_02269430(Class_02269430* arg0)
{
    PAINTSPLASH_FUNC(0x02269430, s32, arg0);
    return (s32)arg0->field_0x964.get();
}

VERIFY(0x02269430, func_02269430);
