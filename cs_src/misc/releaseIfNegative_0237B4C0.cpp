#include "paintsplash.h"

struct Object0237B4C0 {
    u8 _pad0xC[0xC];
    be<s32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0237B4C0, mField0xC, 0xC);

static u32 releaseIfNegative_0237B4C0(Object0237B4C0* self)
{
    PAINTSPLASH_FUNC(0x0237B4C0, u32, self);
    if ((s32)self->mField0xC < 0) {
        gabi::call<void>(0x02230340u, gabi::load<u32>(0x100B5F28u & 0xFFFFFFFCu), self);
    }
    return (u32)self->mField0xC;
}

VERIFY(0x0237B4C0, releaseIfNegative_0237B4C0);
