#include "paintsplash.h"
#include "Class_02648950.h"

static s32 func_02648950(Class_02648950* arg0)
{
    PAINTSPLASH_FUNC(0x02648950, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02648950, func_02648950);
