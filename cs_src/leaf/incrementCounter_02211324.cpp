#include "paintsplash.h"

struct Counter02211324 {
    be<u8> mLow0x00;
    be<u8> mHigh0x01;
    u8 _pad0x02[0x02];
    be<u32> mCount0x04;
};

PAINTSPLASH_OFFSET(Counter02211324, mLow0x00, 0x00);
PAINTSPLASH_OFFSET(Counter02211324, mHigh0x01, 0x01);
PAINTSPLASH_OFFSET(Counter02211324, mCount0x04, 0x04);

static void incrementCounter02211324(Counter02211324* self)
{
    PAINTSPLASH_FUNC(0x02211324, void, self);
    u32 low = ((u32)self->mLow0x00 + 1u) & 0xFFu;
    u32 high;
    if (low < 0x3Cu) {
        high = self->mHigh0x01, self->mLow0x00 = (u8)low;
        if (high < 0x3Cu) return;
    } else {
        high = ((u32)self->mHigh0x01 + 1u) & 0xFFu, self->mLow0x00 = 0u, self->mHigh0x01 = (u8)high;
        if (high < 0x3Cu) return;
    }
    u32 count;
    count = self->mCount0x04, self->mHigh0x01 = 0u, self->mCount0x04 = count + 1u;
}

VERIFY(0x02211324, incrementCounter02211324);
