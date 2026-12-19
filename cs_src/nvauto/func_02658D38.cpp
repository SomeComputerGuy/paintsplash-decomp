#include "paintsplash.h"
#include "Class_02658D38.h"

static s32 func_02658D38(Class_02658D38* arg0)
{
    PAINTSPLASH_FUNC(0x02658D38, s32, arg0);
    return (s32)arg0->field_0x34.get();
}

VERIFY(0x02658D38, func_02658D38);
