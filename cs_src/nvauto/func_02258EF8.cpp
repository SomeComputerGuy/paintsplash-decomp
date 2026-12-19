#include "paintsplash.h"
#include "Class_02258E7C.h"

static s32 func_02258EF8(Class_02258E7C* arg0)
{
    PAINTSPLASH_FUNC(0x02258EF8, s32, arg0);
    return (s32)arg0->field_0x14.get();
}

VERIFY(0x02258EF8, func_02258EF8);
