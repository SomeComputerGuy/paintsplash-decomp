#include "paintsplash.h"

struct State02434AEC {
    u8 _pad0xB7[0xB7];
    be<u8> mField0xB7;
};

PAINTSPLASH_OFFSET(State02434AEC, mField0xB7, 0xB7);

static void setField0xB7FromValue_02434AEC(State02434AEC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02434AEC, void, self, value);
    if (value == 0) {
        self->mField0xB7 = 0;
    } else if (value == 2) {
        self->mField0xB7 = 1;
    }
}

VERIFY(0x02434AEC, setField0xB7FromValue_02434AEC);
