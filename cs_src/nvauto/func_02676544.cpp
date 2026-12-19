#include "paintsplash.h"
#include "Class_02676544.h"

static s32 func_02676544(Class_02676544* arg0)
{
    PAINTSPLASH_FUNC(0x02676544, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02676544, func_02676544);
