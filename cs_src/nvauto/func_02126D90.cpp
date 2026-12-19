#include "paintsplash.h"
#include "g_globals.h"

static void func_02126D90(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02126D90, void, arg0, arg1);
    f32 temp_f0;

    gabi::store<f32>(arg1 + 0x10C, g_10016C2C.get());
    if ((s32)gabi::load<u8>(arg1 + 0xFC) != 0) {
        temp_f0 = g_10016B70.get();
        gabi::store<f32>(arg1 + 0x68, gabi::load<f32>(arg1 + 0x150));
        gabi::store<f32>(arg1 + 0x168, temp_f0);
        gabi::store<f32>(arg1 + 0x74, temp_f0);
        gabi::store<f32>(arg1 + 0x6C, gabi::load<f32>(arg1 + 0x154));
        gabi::store<f32>(arg1 + 0x7C, gabi::load<f32>(arg1 + 0x174));
        gabi::store<f32>(arg1 + 0x78, gabi::load<f32>(arg1 + 0x170));
        gabi::store<f32>(arg1 + 0x80, gabi::load<f32>(arg1 + 0x178));
        gabi::store<f32>(arg1 + 0x64, gabi::load<f32>(arg1 + 0x14C));
        gabi::store<f32>(arg1 + 0x70, gabi::load<f32>(arg1 + 0x164));
    }
    gabi::call<s32>(0x02126038, arg0, arg1);
    gabi::call<s32>(0x02126210, arg0, arg1);
}

VERIFY(0x02126D90, func_02126D90);
