#include "paintsplash.h"
#include "Class_02661918.h"

static s32 func_02661918(Class_02661918* arg0)
{
    PAINTSPLASH_FUNC(0x02661918, s32, arg0);
    return (s32)arg0->field_0x158.get();
}

VERIFY(0x02661918, func_02661918);
