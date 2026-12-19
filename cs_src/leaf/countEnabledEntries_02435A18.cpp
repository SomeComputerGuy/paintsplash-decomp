#include "paintsplash.h"
#include "Class_02434C18.h"

static u32 countEnabledEntries_02435A18(Class_02434C18* self)
{
    PAINTSPLASH_FUNC(0x02435A18, u32, self);
    if (self->field_0x41 == 0) return 0;
    u32 count = 0; u32 entry = gabi::ea(self) + 0x50u;
    for (u32 index = 0; index < 0x40u; index++) {
        u8 value = gabi::load<u8>(entry + 0xCu); entry += 8u;
        if (value != 0) count++;
    }
    return count;
}

VERIFY(0x02435A18, countEnabledEntries_02435A18);
