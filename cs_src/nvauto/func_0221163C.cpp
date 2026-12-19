#include "paintsplash.h"
#include "Class_0221163C.h"

static s32 func_0221163C(Class_0221163C* arg0)
{
    PAINTSPLASH_FUNC(0x0221163C, s32, arg0);
    return (s32)arg0->field_0x40.get();
}

VERIFY(0x0221163C, func_0221163C);
