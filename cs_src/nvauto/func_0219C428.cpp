#include "paintsplash.h"

static void func_0219C428(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0219C428, void, arg0);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r3;
    s32 temp_r5;

    gabi::call<void>(0x021924EC, gabi::load<s32>(0x100B5F44u));
    if ((s32)gabi::load<u8>(arg0 + 0x2C49) == 0) {
        temp_r0 = gabi::load<s32>(arg0 + 0x2C24);
        if (temp_r0 == 0) {
            gabi::call<void>(0x02188F64, gabi::load<s32>(0x100B5F44u));
        } else if (temp_r0 <= gabi::load<s32>(gabi::load<u32>(arg0 + 0x14) + 0x1C)) {
            gabi::call<void>(0x02188BD4, gabi::load<s32>(0x100B5F44u));
        }
        temp_r3 = gabi::load<s32>(0x100B5F44u);
        if (gabi::load<s32>(arg0 + 0x2C24) >= gabi::load<s32>(arg0 + 0x2C28)) {
            gabi::call<void>(0x0218981C, temp_r3);
            temp_r11 = gabi::load<s32>(0x100B5F44u);
            gabi::store<s32>(temp_r11 + 0x1F34, gabi::load<s32>(temp_r11 + 0x1F34) | 0x8000);
            temp_r12 = gabi::load<s32>(0x100B5F44u);
            gabi::store<s32>(temp_r12 + 0x1F34, gabi::load<s32>(temp_r12 + 0x1F34) | 0x20000);
            gabi::call<void>(0x0217B998, arg0, 1);
            return;
        }
        gabi::call<void>(0x0218AA4C, temp_r3);
        temp_r5 = gabi::load<s32>(0x100B5F44u);
        gabi::store<s32>(temp_r5 + 0x1F34, (s32)(gabi::load<s32>(temp_r5 + 0x1F34) & 0xFFFF7FFFu));
        temp_r12_2 = gabi::load<s32>(0x100B5F44u);
        gabi::store<s32>(temp_r12_2 + 0x1F34, (s32)(gabi::load<s32>(temp_r12_2 + 0x1F34) & 0xFFFDFFFFu));
        gabi::call<void>(0x0217B998, arg0, 1);
    }
}

VERIFY(0x0219C428, func_0219C428);
