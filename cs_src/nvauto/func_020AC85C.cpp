#include "paintsplash.h"
#include "Class_020AC6CC.h"

static s32 func_020AC85C(Class_020AC6CC* arg0)
{
    PAINTSPLASH_FUNC(0x020AC85C, s32, arg0);
    return (s32)arg0->field_0x40.get();
}

VERIFY(0x020AC85C, func_020AC85C);
