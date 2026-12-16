#include "paintsplash.h"

struct PairInner0239DDFC {
    u8 _pad0x0[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x1C[0x67];
    be<u8> mFlag;
};
struct PairHolder0239DDFC {
    u8 _pad0x0[0xE0];
    gptr<PairInner0239DDFC> mInner;
};

PAINTSPLASH_OFFSET(PairInner0239DDFC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(PairInner0239DDFC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(PairInner0239DDFC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(PairInner0239DDFC, mField0x18, 0x18);
PAINTSPLASH_OFFSET(PairInner0239DDFC, mFlag, 0x83);
PAINTSPLASH_OFFSET(PairHolder0239DDFC, mInner, 0xE0);

static Pair32 getPair83_0239DDFC(PairHolder0239DDFC* self)
{
    PAINTSPLASH_FUNC(0x0239DDFC, Pair32, self);
    PairInner0239DDFC* inner = self->mInner.get();
    if (inner->mFlag.get() == 0) {
        return Pair32{inner->mField0xC.get(), inner->mField0x10.get()};
    }
    return Pair32{inner->mField0x14.get(), inner->mField0x18.get()};
}

VERIFY(0x0239DDFC, getPair83_0239DDFC);
