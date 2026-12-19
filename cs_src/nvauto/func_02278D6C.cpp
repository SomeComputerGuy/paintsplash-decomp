#include "paintsplash.h"
#include "Class_02278D6C.h"

static s32 func_02278D6C(Class_02278D6C* arg0)
{
    PAINTSPLASH_FUNC(0x02278D6C, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02278D6C, func_02278D6C);
