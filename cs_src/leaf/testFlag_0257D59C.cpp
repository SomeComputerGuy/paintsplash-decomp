#include "paintsplash.h"

struct Ctx0257D59C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Flags0257D59C {
    u8 _pad0x520[0x520];
    be<u32> mFlags0x520;
};

PAINTSPLASH_OFFSET(Ctx0257D59C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Flags0257D59C, mFlags0x520, 0x520);

static u32 testFlag0257D59C(Flags0257D59C* self)
{
    PAINTSPLASH_FUNC(0x0257D59C, u32, self);
    Flags0257D59C* flags = gabi::call<Flags0257D59C*>(0x02323844, (u32)gabi::load<u32>(0x100B5EF0u));
    if (gabi::ea(flags) == 0u) {
        Ctx0257D59C* ctx = gabi::call<Ctx0257D59C*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
        ctx->mField0x14 = 1u;
        return 0u;
    }
    u32 word = flags->mFlags0x520;
    u32 result = word & 1u;
    if (gabi::ea(self) != 0u && ((word >> 16u) & 1u) != 0u) {
        result = 1u;
    }
    Ctx0257D59C* ctx = gabi::call<Ctx0257D59C*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    ctx->mField0x14 = 1u;
    return result;
}

VERIFY(0x0257D59C, testFlag0257D59C);
