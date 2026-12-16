#include "paintsplash.h"

static void func_02309348(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02309348, void, arg0);
    f32 temp_f13;

    temp_f13 = gabi::load<f32>(arg0 + 0x14) - gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x190) + 0x10);
    gabi::store<f32>(arg0 + 0x14, temp_f13);
    if (temp_f13 < gabi::load<f32>(0x10035D0Cu)) {
        gabi::call<s32>(0x0230C63C, gabi::call<s32>(0x02306AC4, arg0), 0x10035EC0);
        gabi::store<s32>(arg0 + 0xC, 0x10);
    }
}

VERIFY(0x02309348, func_02309348);
