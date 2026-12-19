#include "paintsplash.h"
#include "Class_02379F4C.h"

static s32 func_02379F4C(Class_02379F4C* arg0)
{
    PAINTSPLASH_FUNC(0x02379F4C, s32, arg0);
    return (s32)arg0->field_0x70.get();
}

VERIFY(0x02379F4C, func_02379F4C);
