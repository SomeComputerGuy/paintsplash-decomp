#include "paintsplash.h"

static void f_021C1424(u32 a3, u32 a4, u32 a5, u32 a6, u32 a7)
{
    PAINTSPLASH_FUNC(0x021C1424, void, a3, a4, a5, a6, a7);
    u32 prev = gabi::call<u32>(0x02414A40u, a3 + 0x2BB8u);
    u32 r = gabi::call<u32>(0x02134BE0u, prev);
    u32 r2 = gabi::call<u32>(0x02166BECu, r, 0u);
    u32 loaded = gabi::load<u32>(r2 + 0x57CCu);
    u32 base = gabi::call<u32>(0x02160044u, r2, a4);
    u32 wrapped = ((loaded << 2) | (loaded >> 30)) & 0xFFFFFFFCu;
    u32 node = gabi::load<u32>(base + wrapped + 0xA8u);
    if ((s32)node != 0) {
        gabi::store<f32>(a5, gabi::load<f32>(gabi::load<u32>(node + 0x6Cu) + 0x20u));
        gabi::store<f32>(a6, gabi::load<f32>(gabi::load<u32>(node + 0x6Cu) + 0x24u));
        gabi::store<f32>(a7, gabi::load<f32>(gabi::load<u32>(node + 0x6Cu) + 0x28u));
    }
}

VERIFY(0x021C1424, f_021C1424);
