#include "paintsplash.h"
#include "Class_02390BC8.h"

static s32 func_02390BC8(Class_02390BC8* arg0)
{
    PAINTSPLASH_FUNC(0x02390BC8, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x02390BC8, func_02390BC8);
