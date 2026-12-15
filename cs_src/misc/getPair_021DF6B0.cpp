#include "paintsplash.h"

struct Pair021DF6B0 {
    u8 _pad0x5A88[0x5A88];
    be<u32> mField0x5A88;
    u8 _pad0x5A8C[4];
    be<u32> mField0x5A90;
};

PAINTSPLASH_OFFSET(Pair021DF6B0, mField0x5A88, 0x5A88);
PAINTSPLASH_OFFSET(Pair021DF6B0, mField0x5A90, 0x5A90);

static Pair32 getPair_021DF6B0(Pair021DF6B0* self)
{
    PAINTSPLASH_FUNC(0x021DF6B0, Pair32, self);
    return {self->mField0x5A88, self->mField0x5A90};
}

VERIFY(0x021DF6B0, getPair_021DF6B0);
