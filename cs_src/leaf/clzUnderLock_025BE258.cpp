#include "paintsplash.h"

struct Locked025BE258 {
    u8 _pad0x230[0x230];
    be<u32> mValue0x230;
    u8 _pad0x234[0x238 - 0x234];
    u8 mMutex0x238[8];
};

PAINTSPLASH_OFFSET(Locked025BE258, mValue0x230, 0x230);
PAINTSPLASH_OFFSET(Locked025BE258, mMutex0x238, 0x238);

static u32 clzUnderLock_025BE258(Locked025BE258* self)
{
    PAINTSPLASH_FUNC(0x025BE258, u32, self);
    if (gabi::call<u32>(0x025DDE50u, self) != 0u) {
        return 1u;
    }
    gabi::call<void>(0xC0004650u, gabi::ea(self) + 0x238u);
    u32 value = (u32)self->mValue0x230;
    u32 leading = value != 0u ? (u32)__builtin_clz(value) : 32u;
    gabi::call<void>(0xC0004658u, gabi::ea(self) + 0x238u);
    return ((leading << 27) | (leading >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x025BE258, clzUnderLock_025BE258);
