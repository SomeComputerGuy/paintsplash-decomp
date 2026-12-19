#include "paintsplash.h"
#include "Class_02306AC4.h"

static s32 func_02306AC4(Class_02306AC4* arg0)
{
    PAINTSPLASH_FUNC(0x02306AC4, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02306AC4, func_02306AC4);
