#include "paintsplash.h"

struct ValueSlot02099D6C {
    be<u32> mValue;
};

struct ValueStack02099D6C {
    gptr<ValueSlot02099D6C> mValues;
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(ValueStack02099D6C, mCount, 0x4);

static u32 popLastValue_02099D6C(ValueStack02099D6C* self)
{
    PAINTSPLASH_FUNC(0x02099D6C, u32, self);
    u32 index = self->mCount - 1u;
    self->mCount = index;
    return gabi::load<u32>(gabi::ea(self->mValues.get()) + (index << 2));
}

VERIFY(0x02099D6C, popLastValue_02099D6C);
