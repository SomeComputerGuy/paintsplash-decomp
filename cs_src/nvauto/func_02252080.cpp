#include "paintsplash.h"
#include "Class_02252080.h"

static s32 func_02252080(Class_02252080* arg0)
{
    PAINTSPLASH_FUNC(0x02252080, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02252080, func_02252080);
