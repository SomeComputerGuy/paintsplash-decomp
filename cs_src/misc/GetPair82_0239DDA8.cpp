#include "paintsplash.h"

struct PairInner0239DDA8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x76];
    be<u8> mFlag;
};
struct PairHolder0239DDA8 {
    u8 _pad0x0[0xE0];
    gptr<PairInner0239DDA8> mInner;
};

PAINTSPLASH_OFFSET(PairInner0239DDA8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(PairInner0239DDA8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(PairInner0239DDA8, mFlag, 0x82);
PAINTSPLASH_OFFSET(PairHolder0239DDA8, mInner, 0xE0);

static Pair32 getPair82_0239DDA8(PairHolder0239DDA8* self)
{
    PAINTSPLASH_FUNC(0x0239DDA8, Pair32, self);
    PairInner0239DDA8* inner = self->mInner.get();
    if (inner->mFlag.get() != 0) {
        u32 constant;
        constant = gabi::load<u32>(0x1003F1A0u);
        return Pair32{constant, constant};
    }
    return Pair32{inner->mField0x4.get(), inner->mField0x8.get()};
}

VERIFY(0x0239DDA8, getPair82_0239DDA8);
