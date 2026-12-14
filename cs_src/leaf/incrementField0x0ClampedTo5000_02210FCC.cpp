#include "paintsplash.h"

struct Object02210FCC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object02210FCC, mField0x0, 0);

static void incrementField0x0ClampedTo5000_02210FCC(Object02210FCC* self)
{
    PAINTSPLASH_FUNC(0x02210FCC, void, self);
    u32 value = self->mField0x0 + 1u; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 5001)
            result = 5000u;
    }
    self->mField0x0 = result;
}

VERIFY(0x02210FCC, incrementField0x0ClampedTo5000_02210FCC);
