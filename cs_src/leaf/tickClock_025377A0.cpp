#include "paintsplash.h"
#include "g_globals.h"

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
    Ctx025377A0* ctx = gabi::call<Ctx025377A0*>(0x0211CF98, (u32)g_100B5F3C.get());
    u32 low = (ctx->mField0x14 = 1u, g_1015442C.get() + (ctx->mField0x14 & 0u));
    u64 scaledLow = (u64)low * 1000000u;
    u32 product = (u32)scaledLow;
    u32 combined = (u32)(scaledLow >> 32) + g_10154428.get() * 1000000u + (product & 0u);
    u32 systemInfo = gabi::call<u32>(0xC0004690u) + (combined & 0u);
    u32 word = gabi::load<u32>(systemInfo);
    u32 remainder = ((word << 30) | (word >> 2)) & 0x3FFFFFFFu;
    u64 converted = gabi::call<u64>(0x0274E044, combined, product, 0u, remainder);
    gabi::call<void>(0x0274DB80, gabi::fdivs_ppc(gabi::call<f32>(0x0274D90C, converted), g_1007348C.get()));
}

VERIFY(0x025377A0, tickClock025377A0);
