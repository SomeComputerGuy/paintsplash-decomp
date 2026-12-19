#include "paintsplash.h"
#include "Class_02049670.h"

static s32 func_02049670(Class_02049670* arg0)
{
    PAINTSPLASH_FUNC(0x02049670, s32, arg0);
    return (s32)arg0->field_0x54.get();
}

VERIFY(0x02049670, func_02049670);
