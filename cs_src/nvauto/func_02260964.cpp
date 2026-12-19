#include "paintsplash.h"
#include "Class_02260964.h"

static s32 func_02260964(Class_02260964* arg0)
{
    PAINTSPLASH_FUNC(0x02260964, s32, arg0);
    return (s32)arg0->field_0x55C.get();
}

VERIFY(0x02260964, func_02260964);
