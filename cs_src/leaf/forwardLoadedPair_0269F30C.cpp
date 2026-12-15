#include "paintsplash.h"

struct PairHolder0269F30C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    u8 _pad0x30[0xC];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(PairHolder0269F30C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(PairHolder0269F30C, mField0x3C, 0x3C);

static void forwardLoadedPair_0269F30C(PairHolder0269F30C* self)
{
    PAINTSPLASH_FUNC(0x0269F30C, void, self);
    gabi::call<void>(0x0269F2C8, self->mField0x3C.get(), self->mField0x2C.get());
}

VERIFY(0x0269F30C, forwardLoadedPair_0269F30C);
