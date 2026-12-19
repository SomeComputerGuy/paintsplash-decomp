#include "paintsplash.h"
#include "Class_02265358.h"

static s32 func_02265358(Class_02265358* arg0)
{
    PAINTSPLASH_FUNC(0x02265358, s32, arg0);
    return (s32)arg0->field_0x37C.get();
}

VERIFY(0x02265358, func_02265358);
