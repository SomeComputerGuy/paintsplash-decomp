#include "paintsplash.h"
#include "Class_02285524.h"

static s32 func_02285524(Class_02285524* arg0)
{
    PAINTSPLASH_FUNC(0x02285524, s32, arg0);
    return (s32)arg0->field_0x4C.get();
}

VERIFY(0x02285524, func_02285524);
