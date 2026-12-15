#include "paintsplash.h"

struct Ctx_02488BB8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx_02488BB8, mField0x14, 0x14);

static void resolveAndCallGlobal5F4C02488BB8(u32 value)
{
    PAINTSPLASH_FUNC(0x02488BB8, void, value);
    u32 resolved = gabi::call<u32>(0x0211E564, value);
    gabi::call<void>(0x0216C234, gabi::load<u32>(0x100B5F4Cu), resolved);
    Ctx_02488BB8* ctx = gabi::call<Ctx_02488BB8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    ctx->mField0x14 = 1u;

}

VERIFY(0x02488BB8, resolveAndCallGlobal5F4C02488BB8);
