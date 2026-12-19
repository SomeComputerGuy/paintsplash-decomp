#include "paintsplash.h"
#include "Class_026A001C.h"

static u32 computeScaledOffset_0269FFB0(Class_026A001C* self, u32 multiplier)
{
    PAINTSPLASH_FUNC(0x0269FFB0, u32, self, multiplier);
    u32 offset = self->mOffset0x5C;
    u32 base = offset != 0 ? gabi::ea(self) + 0x5Cu + offset : 0u, first = self->mFirst0x0;
    u32 total = first + (u32)self->mSecond0x1;
    u32 scaledTotal = (total << 2) & 0xFFFFFFFCu;
    return base + ((first << 2) & 0xFFFFFFFCu) + scaledTotal * multiplier;
}

VERIFY(0x0269FFB0, computeScaledOffset_0269FFB0);
