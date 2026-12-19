#include "paintsplash.h"
#include "Class_02437E2C.h"

static s32 func_02437E2C(Class_02437E2C* arg0)
{
    PAINTSPLASH_FUNC(0x02437E2C, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x02437E2C, func_02437E2C);
