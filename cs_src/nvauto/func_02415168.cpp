#include "paintsplash.h"
#include "Class_10043DD8.h"

static s32 func_02415168(Class_10043DD8* arg0)
{
    PAINTSPLASH_FUNC(0x02415168, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x02415168, func_02415168);
