#include "paintsplash.h"

static void func_023AC7E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023AC7E8, void, arg0);
    u32 temp_r11;

    temp_r11 = gabi::load<u32>(arg0 + 0xE0);
    if ((s32)gabi::load<u8>(temp_r11 + 0xE4) != 0) {
        gabi::store<u8>(temp_r11 + 0xE4, 0u);
        gabi::call<s32>(0x023AC42C, arg0);
        gabi::call<s32>(0x0238D0B0, arg0);
        return;
    }
    gabi::call<s32>(0x023ABBBC, arg0);
    gabi::call<s32>(0x0238D0B0, arg0);
}

VERIFY(0x023AC7E8, func_023AC7E8);
