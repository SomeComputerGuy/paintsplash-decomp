#include "paintsplash.h"
#include "Class_02390BE8.h"

static s32 func_02390BE8(Class_02390BE8* arg0)
{
    PAINTSPLASH_FUNC(0x02390BE8, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x02390BE8, func_02390BE8);
