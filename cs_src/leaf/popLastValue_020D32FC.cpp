#include "paintsplash.h"

struct ValueSlot020D32FC {
    be<u32> mValue;
};

struct ValueStack020D32FC {
    gptr<ValueSlot020D32FC> mValues;
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(ValueStack020D32FC, mCount, 0x4);

static u32 popLastValue_020D32FC(ValueStack020D32FC* self)
{
    PAINTSPLASH_FUNC(0x020D32FC, u32, self);
    u32 index = self->mCount - 1u;
    self->mCount = index;
    return gabi::load<u32>(gabi::ea(self->mValues.get()) + (index << 2));
}

VERIFY(0x020D32FC, popLastValue_020D32FC);
