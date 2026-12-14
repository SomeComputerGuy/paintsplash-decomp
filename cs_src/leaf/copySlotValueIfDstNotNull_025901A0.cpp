#include "paintsplash.h"

struct ValueSlot025901A0 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(ValueSlot025901A0, mValue, 0);

static void copySlotValueIfDstNotNull_025901A0(ValueSlot025901A0* src, ValueSlot025901A0* dst)
{
    PAINTSPLASH_FUNC(0x025901A0, void, src, dst);
    u32 value = src->mValue;
    if (!dst) return;
    dst->mValue = value;
}

VERIFY(0x025901A0, copySlotValueIfDstNotNull_025901A0);
