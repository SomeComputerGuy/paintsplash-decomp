#include "paintsplash.h"

struct FlagField02278CB4 {
    u8 _pad0x130[0x130];
    be<u32> mField0x130;
};

PAINTSPLASH_OFFSET(FlagField02278CB4, mField0x130, 0x130);

static void setFlag0x130FromValue_02278CB4(FlagField02278CB4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02278CB4, void, self, value);
    self->mField0x130 = (self->mField0x130 & ~1u) | (value != 0u ? 1u : 0u);
}

VERIFY(0x02278CB4, setFlag0x130FromValue_02278CB4);
