#include "paintsplash.h"
#include "Class_02434C18.h"

static s32 func_02435A54(Class_02434C18* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02435A54, s32, arg0, arg1);
    u8 temp_r0;
    u8 temp_r10;

    gabi::call<void>(0xC0004708);
    temp_r10 = arg0->mEnabled.get();
    if (temp_r10 >= 1 && temp_r10 <= 2) {
        temp_r0 = arg0->field_0x40.get();
        gabi::store<u8>(gabi::ea(arg0) + 0x40, (u8)(temp_r0 & ~arg1));
        if ((s32)temp_r0 == 3) {
            arg0->mEnabled = 5u;
        }
        gabi::call<void>(0xC00047B0, gabi::ea(arg0));
        return 1;
    }
    gabi::call<void>(0xC00047B0, gabi::ea(arg0));
    return 0;
}

VERIFY(0x02435A54, func_02435A54);
