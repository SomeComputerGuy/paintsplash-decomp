#include "paintsplash.h"

static void func_021896F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021896F4, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = gabi::load<f32>(0x1001E530u); temp_f30 = gabi::load<f32>(0x1001DCA0u);
    gabi::call<void>(0x025A1B34, 0x1001F080, 0x1001F09C, 0, 0x21, temp_f30, temp_f30, temp_f31);
    gabi::call<void>(0x025A1B34, 0x1001F080, 0x1001F0B0, 0, 0x21, temp_f30, temp_f30, temp_f31);
    temp_r3 = arg0 + 0x288;
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x1C) + 0x2C24) > 0) {
        gabi::call<void>(0x02631F64, temp_r3, 0x1001F084, 0, 0, 0);
        gabi::store<s32>(arg0 + 0x1F34, (s32)(gabi::load<s32>(arg0 + 0x1F34) & 0xFFFFEFFFu));
        return;
    }
    gabi::call<void>(0x02631F64, temp_r3, 0x1001F090, 0, 0, 0);
}

VERIFY(0x021896F4, func_021896F4);
