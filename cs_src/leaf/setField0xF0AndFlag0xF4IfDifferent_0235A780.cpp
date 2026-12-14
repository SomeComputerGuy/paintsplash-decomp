#include "paintsplash.h"

struct Object0235A780 {
    u8 _pad0xF0[0xF0];
    be<u32> mField0xF0;
    be<u8> mField0xF4;
};

PAINTSPLASH_OFFSET(Object0235A780, mField0xF0, 0xF0);
PAINTSPLASH_OFFSET(Object0235A780, mField0xF4, 0xF4);

static void setField0xF0AndFlag0xF4IfDifferent_0235A780(Object0235A780* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0235A780, void, self, value);
    if (self->mField0xF0 == value) {
        return;
    }
    self->mField0xF0 = value; self->mField0xF4 = 1;
}

VERIFY(0x0235A780, setField0xF0AndFlag0xF4IfDifferent_0235A780);
