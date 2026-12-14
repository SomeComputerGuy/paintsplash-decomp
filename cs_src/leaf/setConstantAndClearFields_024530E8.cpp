#include "paintsplash.h"

struct QuadField024530E8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(QuadField024530E8, mField0xC, 0xC);

static void setConstantAndClearFields_024530E8(QuadField024530E8* self)
{
    PAINTSPLASH_FUNC(0x024530E8, void, self);
    if (gabi::ea(self) == 0) return;
    self->mField0xC = 0x1001634C; gabi::call<void>(0x02114DE8, self);
}

VERIFY(0x024530E8, setConstantAndClearFields_024530E8);
