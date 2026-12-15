#include "paintsplash.h"

struct State024367DC {
    u8 _pad0xB9[0xB9];
    be<u8> mField0xB9;
};

PAINTSPLASH_OFFSET(State024367DC, mField0xB9, 0xB9);

static void setField0xB9FromValue_024367DC(State024367DC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024367DC, void, self, value);
    if (value == 0) {
        self->mField0xB9 = 0;
    } else if (value == 2) {
        self->mField0xB9 = 1;
    }
}

VERIFY(0x024367DC, setField0xB9FromValue_024367DC);
