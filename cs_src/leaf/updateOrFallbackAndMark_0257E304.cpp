#include "paintsplash.h"

struct Ctx0257E304 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx0257E304, mField0x14, 0x14);

static void updateOrFallbackAndMark_0257E304(u32 self)
{
    PAINTSPLASH_FUNC(0x0257E304, void, self);
    u32 result = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    if ((s32)result != 0) gabi::call<void>(0x023225A4, result, self);
    Ctx0257E304* ctx = gabi::call<Ctx0257E304*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    ctx->mField0x14 = 1;
}

VERIFY(0x0257E304, updateOrFallbackAndMark_0257E304);
