#include "paintsplash.h"
#include "Class_02271240.h"

static s32 func_02271240(Class_02271240* arg0)
{
    PAINTSPLASH_FUNC(0x02271240, s32, arg0);
    return (s32)arg0->field_0xF0.get();
}

VERIFY(0x02271240, func_02271240);
