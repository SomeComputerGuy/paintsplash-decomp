#include "paintsplash.h"
#include "Class_02265368.h"

static s32 func_02265368(Class_02265368* arg0)
{
    PAINTSPLASH_FUNC(0x02265368, s32, arg0);
    return (s32)arg0->field_0x380.get();
}

VERIFY(0x02265368, func_02265368);
