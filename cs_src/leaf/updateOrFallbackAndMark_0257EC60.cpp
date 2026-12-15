#include "paintsplash.h"

struct Ctx0257EC60 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx0257EC60, mField0x14, 0x14);

static void updateOrFallbackAndMark_0257EC60(u32 self)
{
    PAINTSPLASH_FUNC(0x0257EC60, void, self);
    u32 result = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    if ((s32)result != 0) gabi::call<void>(0x0232139C, result, self);
    Ctx0257EC60* ctx = gabi::call<Ctx0257EC60*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    ctx->mField0x14 = 1;
}

VERIFY(0x0257EC60, updateOrFallbackAndMark_0257EC60);
