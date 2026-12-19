#include "paintsplash.h"
#include "Class_02265704.h"

static s32 func_02265704(Class_02265704* arg0)
{
    PAINTSPLASH_FUNC(0x02265704, s32, arg0);
    return (s32)arg0->field_0x3B0.get();
}

VERIFY(0x02265704, func_02265704);
