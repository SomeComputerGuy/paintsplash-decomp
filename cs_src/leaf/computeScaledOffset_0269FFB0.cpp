#include "paintsplash.h"

struct OffsetSource0269FFB0 {
    be<u8> mFirst0x0;
    be<u8> mSecond0x1;
    u8 _pad0x5C[0x5A];
    be<u32> mOffset0x5C;
};

PAINTSPLASH_OFFSET(OffsetSource0269FFB0, mOffset0x5C, 0x5C);

static u32 computeScaledOffset_0269FFB0(OffsetSource0269FFB0* self, u32 multiplier)
{
    PAINTSPLASH_FUNC(0x0269FFB0, u32, self, multiplier);
    u32 offset = self->mOffset0x5C;
    u32 base = offset != 0 ? gabi::ea(self) + 0x5Cu + offset : 0u, first = self->mFirst0x0;
    u32 total = first + (u32)self->mSecond0x1;
    u32 scaledTotal = (total << 2) & 0xFFFFFFFCu;
    return base + ((first << 2) & 0xFFFFFFFCu) + scaledTotal * multiplier;
}

VERIFY(0x0269FFB0, computeScaledOffset_0269FFB0);
