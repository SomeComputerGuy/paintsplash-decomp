#include "paintsplash.h"
#include "Class_02258F80.h"

static s32 func_02258F80(Class_02258F80* arg0)
{
    PAINTSPLASH_FUNC(0x02258F80, s32, arg0);
    return (s32)arg0->field_0x34.get();
}

VERIFY(0x02258F80, func_02258F80);
