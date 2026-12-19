#include "paintsplash.h"
#include "Class_1003F37C.h"

static void func_023AC7E8(Class_1003F37C* arg0)
{
    PAINTSPLASH_FUNC(0x023AC7E8, void, arg0);
    u32 temp_r11;

    temp_r11 = arg0->field_0xE0.get();
    if ((s32)gabi::load<u8>(temp_r11 + 0xE4) != 0) {
        gabi::store<u8>(temp_r11 + 0xE4, 0u);
        gabi::call<s32>(0x023AC42C, gabi::ea(arg0));
        gabi::call<s32>(0x0238D0B0, gabi::ea(arg0));
        return;
    }
    gabi::call<s32>(0x023ABBBC, gabi::ea(arg0));
    gabi::call<s32>(0x0238D0B0, gabi::ea(arg0));
}

VERIFY(0x023AC7E8, func_023AC7E8);
