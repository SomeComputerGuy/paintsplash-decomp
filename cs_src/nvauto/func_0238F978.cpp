#include "paintsplash.h"
#include "Class_0238F978.h"

static s32 func_0238F978(Class_0238F978* arg0)
{
    PAINTSPLASH_FUNC(0x0238F978, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x0238F978, func_0238F978);
