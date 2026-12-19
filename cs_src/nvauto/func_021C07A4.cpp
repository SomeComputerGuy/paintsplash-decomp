#include "paintsplash.h"
#include "g_globals.h"

static f32 func_021C07A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C07A4, f32, arg0);
    u32 temp_r3;

    gabi::call<void>(0x02414A40, arg0 + 0x2BB8);
    gabi::call<void>(0x02134BE0, (s32)gabi::cpu->r[3]);
    temp_r3 = (u32)gabi::call<s32>(0x02166864, (s32)gabi::cpu->r[3]);
    if ((s32)gabi::load<u8>(temp_r3 + 1) != 0) {
        return gabi::call<f32>(0x021630C8, (s32)temp_r3, 0);
    }
    return g_10021374.get();
}

VERIFY(0x021C07A4, func_021C07A4);
