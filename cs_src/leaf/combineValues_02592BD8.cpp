#include "paintsplash.h"
#include "g_globals.h"

struct Ctx02592BD8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx02592BD8, mField0x14, 0x14);

static void combineValues02592BD8(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02592BD8, void, first, second, third);
    u32 base = gabi::call<u32>(0x0265E8E0, first);
    u32 transformedFirst = gabi::call<u32>(0x0211E564, first);
    u32 transformedSecond = gabi::call<u32>(0x0211E564, second);
    u32 transformedThird = gabi::call<u32>(0x0211E564, third);
    gabi::call<void>(0x02658D24, base, transformedFirst, transformedSecond, transformedThird);
    Ctx02592BD8* ctx = gabi::call<Ctx02592BD8*>(0x0211CF98, (u32)g_100B5F3C.get());
    ctx->mField0x14 = 1u;
}

VERIFY(0x02592BD8, combineValues02592BD8);
