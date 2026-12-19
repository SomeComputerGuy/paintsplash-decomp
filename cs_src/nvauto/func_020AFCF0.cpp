#include "paintsplash.h"
#include "Class_1000DF28.h"

static s32 func_020AFCF0(Class_1000DF28* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AFCF0, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r8;
    u32 temp_r9;

    if ((u32)arg1 >= arg0->mLimit0xA8.get()) {
        return -5;
    }
    temp_r8 = (s32)arg0->mBase0xA4.get();
    temp_r0 = arg1 * 4;
    temp_r9 = gabi::load<u32>(temp_r8 + temp_r0);
    if (temp_r9 != 0u) {
        temp_r11 = gabi::load<s32>(temp_r9 + 0x14);
        if (temp_r11 != -1) {
            gabi::store<s32>(gabi::load<s32>(temp_r8 + temp_r0) + 0x14, -1);
            gabi::call<s32>(0x020F6A54, gabi::load<s32>(temp_r11 * 4 + gabi::load<s32>(arg0->field_0x14.get() + 0x4A8)));
        }
    }
    return 0;
}

VERIFY(0x020AFCF0, func_020AFCF0);
