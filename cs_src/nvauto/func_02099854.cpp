#include "paintsplash.h"
#include "Class_02099854.h"

static s32 func_02099854(Class_02099854* arg0)
{
    PAINTSPLASH_FUNC(0x02099854, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02099854, func_02099854);
