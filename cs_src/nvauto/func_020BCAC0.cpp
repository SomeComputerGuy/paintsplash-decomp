#include "paintsplash.h"
#include "Class_020BD108.h"

static s32 func_020BCAC0(Class_020BD108* arg0)
{
    PAINTSPLASH_FUNC(0x020BCAC0, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020B7828, gabi::ea(arg0), 0x10);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x020B7DF4, gabi::ea(arg0), temp_r3);
        gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020B7BCC, gabi::ea(arg0)));
        if ((s32)arg0->field_0x1.get() == 0) {
            gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020BDEBC, gabi::ea(arg0), 1));
        }
    }
    return temp_r3;
}

VERIFY(0x020BCAC0, func_020BCAC0);
