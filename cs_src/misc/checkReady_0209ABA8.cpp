#include "paintsplash.h"

struct Self0209ABA8 {
    u8 _pad0x6B[0x6B];
    be<u8> mField0x6B;
    u8 _pad0x6C[0x1C];
    be<u32> mField0x88;
};

PAINTSPLASH_OFFSET(Self0209ABA8, mField0x6B, 0x6B);
PAINTSPLASH_OFFSET(Self0209ABA8, mField0x88, 0x88);

static u32 checkReady_0209ABA8(Self0209ABA8* self)
{
    PAINTSPLASH_FUNC(0x0209ABA8, u32, self);
    if (self->mField0x6B.get() == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x020FE310, reinterpret_cast<u8*>(self) + 0x40) == 0) {
        return 0;
    }
    return self->mField0x88.get() == 0 ? 1u : 0u;
}

VERIFY(0x0209ABA8, checkReady_0209ABA8);
