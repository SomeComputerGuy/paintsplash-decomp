#include "paintsplash.h"
#include "Class_0231FF2C.h"

static s32 func_0231FF2C(Class_0231FF2C* arg0)
{
    PAINTSPLASH_FUNC(0x0231FF2C, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x0231FF2C, func_0231FF2C);
