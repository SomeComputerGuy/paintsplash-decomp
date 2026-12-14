#include "paintsplash.h"

struct Object0241E310 {
    u8 _pad0x0[0xF8];
    be<u8> mField0xF8;
    u8 _pad0xF9[0x114 - 0xF9];
    be<u8> mField0x114;
};

PAINTSPLASH_OFFSET(Object0241E310, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Object0241E310, mField0x114, 0x114);

static void setFields0xF8And0x114_0241E310(Object0241E310* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0241E310, void, self, value);
    self->mField0x114 = (u8)value; self->mField0xF8 = (u8)value;
}

VERIFY(0x0241E310, setFields0xF8And0x114_0241E310);
