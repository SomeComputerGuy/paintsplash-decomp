#include "paintsplash.h"

struct Holder02676524 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder02676524, mField0x0, 0x0);

static u32 leadingZerosField0x0_02676524(Holder02676524* self)
{
    PAINTSPLASH_FUNC(0x02676524, u32, self);
    u32 value = self->mField0x0;
    u32 count = value ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02676524, leadingZerosField0x0_02676524);
