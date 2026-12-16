#include "paintsplash.h"

struct Ctx025377A0 {
    be<u32> mField0x0;
    u8 _pad0x4[0x10];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx025377A0, mField0x0, 0);
PAINTSPLASH_OFFSET(Ctx025377A0, mField0x14, 0x14);

static void tickClock025377A0()
{
    PAINTSPLASH_FUNC(0x025377A0, void);
    Ctx025377A0* ctx = gabi::call<Ctx025377A0*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    u32 low = (ctx->mField0x14 = 1u, gabi::load<u32>(0x1015442Cu) + (ctx->mField0x14 & 0u));
    u64 scaledLow = (u64)low * 1000000u;
    u32 product = (u32)scaledLow;
    u32 combined = (u32)(scaledLow >> 32) + gabi::load<u32>(0x10154428u) * 1000000u + (product & 0u);
    u32 systemInfo = gabi::call<u32>(0xC0004690u) + (combined & 0u);
    u32 word = gabi::load<u32>(systemInfo);
    u32 remainder = ((word << 30) | (word >> 2)) & 0x3FFFFFFFu;
    u64 converted = gabi::call<u64>(0x0274E044, combined, product, 0u, remainder);
    gabi::call<void>(0x0274DB80, gabi::fdivs_ppc(gabi::call<f32>(0x0274D90C, converted), gabi::load<f32>(0x1007348Cu)));
}

VERIFY(0x025377A0, tickClock025377A0);
