#include "paintsplash.h"
#include "Class_020BD760.h"

static s32 func_020BC6C8(Class_020BD760* arg0)
{
    PAINTSPLASH_FUNC(0x020BC6C8, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020B7828, gabi::ea(arg0), 0x11);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020B8254, gabi::ea(arg0), 0, 0, 0));
        if ((s32)arg0->field_0x1.get() == 0) {
            gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020BDEBC, gabi::ea(arg0), 1));
        }
    }
    return temp_r3;
}

VERIFY(0x020BC6C8, func_020BC6C8);
