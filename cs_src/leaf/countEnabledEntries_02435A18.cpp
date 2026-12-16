#include "paintsplash.h"

struct CountedObject02435A18 {
    u8 _pad0x41[0x41];
    be<u8> mEnabled;
};

PAINTSPLASH_OFFSET(CountedObject02435A18, mEnabled, 0x41);

static u32 countEnabledEntries_02435A18(CountedObject02435A18* self)
{
    PAINTSPLASH_FUNC(0x02435A18, u32, self);
    if (self->mEnabled == 0) return 0;
    u32 count = 0; u32 entry = gabi::ea(self) + 0x50u;
    for (u32 index = 0; index < 0x40u; index++) {
        u8 value = gabi::load<u8>(entry + 0xCu); entry += 8u;
        if (value != 0) count++;
    }
    return count;
}

VERIFY(0x02435A18, countEnabledEntries_02435A18);
