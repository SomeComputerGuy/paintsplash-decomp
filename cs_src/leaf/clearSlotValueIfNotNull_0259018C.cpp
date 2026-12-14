#include "paintsplash.h"

struct ValueSlot0259018C {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(ValueSlot0259018C, mValue, 0);

static void clearSlotValueIfNotNull_0259018C(ValueSlot0259018C* self)
{
    PAINTSPLASH_FUNC(0x0259018C, void, self);
    if (!self) return;
    self->mValue = 0;
}

VERIFY(0x0259018C, clearSlotValueIfNotNull_0259018C);
