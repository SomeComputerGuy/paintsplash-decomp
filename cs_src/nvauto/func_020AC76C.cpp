#include "paintsplash.h"
#include "Class_020AC6CC.h"

static s32 func_020AC76C(Class_020AC6CC* arg0)
{
    PAINTSPLASH_FUNC(0x020AC76C, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x020AC76C, func_020AC76C);
