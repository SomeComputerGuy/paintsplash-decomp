#include "paintsplash.h"
#include "Class_02437E24.h"

static s32 func_02437E24(Class_02437E24* arg0)
{
    PAINTSPLASH_FUNC(0x02437E24, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x02437E24, func_02437E24);
