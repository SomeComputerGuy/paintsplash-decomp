#include "paintsplash.h"
#include "Class_021D9198.h"

static s32 func_021D9198(Class_021D9198* arg0)
{
    PAINTSPLASH_FUNC(0x021D9198, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x021D9198, func_021D9198);
