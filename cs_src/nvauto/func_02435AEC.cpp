#include "paintsplash.h"
#include "Class_02434C18.h"

static void func_02435AEC(Class_02434C18* arg0)
{
    PAINTSPLASH_FUNC(0x02435AEC, void, arg0);
    s32 temp_r30;
    u8 temp_r0;

    if ((s32)arg0->field_0x42.get() == 0) {
        temp_r30 = gabi::call<s32>(0x02435A18, gabi::ea(arg0));
        gabi::call<void>(0xC0004708, gabi::ea(arg0));
        temp_r0 = arg0->field_0x40.get();
        if (temp_r0 >= 3) {
            if (temp_r0 <= 3 && temp_r30 < 8) {
                gabi::call<void>(0x02435A54, gabi::ea(arg0), 2);
                gabi::call<void>(0xC00047B0, gabi::ea(arg0));
                return;
            }
            goto block_7;
        }
        if (temp_r30 > 0x20) {
            gabi::call<void>(0x02434C98, gabi::ea(arg0), 2);
        }
block_7:
        gabi::call<void>(0xC00047B0, gabi::ea(arg0));
    }
}

VERIFY(0x02435AEC, func_02435AEC);
