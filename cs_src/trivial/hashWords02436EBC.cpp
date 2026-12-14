#include "paintsplash.h"

struct Object02436EBC {
    u8 _pad0x23C[0x23C];
    be<u32> mFirst0x23C;
    u8 _pad0x240[0x4];
    be<u32> mSecond0x244;
};

PAINTSPLASH_OFFSET(Object02436EBC, mFirst0x23C, 0x23C);
PAINTSPLASH_OFFSET(Object02436EBC, mSecond0x244, 0x244);

static u32 hashWords_02436EBC(Object02436EBC* self)
{
    PAINTSPLASH_FUNC(0x02436EBC, u32, self);
    u32 difference = self->mFirst0x23C ^ self->mSecond0x244;
    u32 leadingZeros = difference != 0 ? (u32)__builtin_clz(difference) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02436EBC, hashWords_02436EBC);
