#include "paintsplash.h"
#include "Class_0209B068.h"

static s32 func_0209B068(Class_0209B068* arg0)
{
    PAINTSPLASH_FUNC(0x0209B068, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x0209B068, func_0209B068);
