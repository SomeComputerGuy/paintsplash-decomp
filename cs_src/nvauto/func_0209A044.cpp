#include "paintsplash.h"
#include "Class_0209A044.h"

static s32 func_0209A044(Class_0209A044* arg0)
{
    PAINTSPLASH_FUNC(0x0209A044, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x0209A044, func_0209A044);
