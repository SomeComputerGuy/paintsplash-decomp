#include "paintsplash.h"

struct ValueSlot020D4434 {
    be<u32> mValue;
};

struct ValueStack020D4434 {
    gptr<ValueSlot020D4434> mValues;
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(ValueStack020D4434, mCount, 0x4);

static u32 popLastValue_020D4434(ValueStack020D4434* self)
{
    PAINTSPLASH_FUNC(0x020D4434, u32, self);
    u32 index = self->mCount - 1u;
    self->mCount = index;
    return gabi::load<u32>(gabi::ea(self->mValues.get()) + (index << 2));
}

VERIFY(0x020D4434, popLastValue_020D4434);
