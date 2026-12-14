#include "paintsplash.h"

struct Holder023F7EE8 {
    u8 _pad0x419528[0x419528];
    be<u32> mField0x419528;
};

PAINTSPLASH_OFFSET(Holder023F7EE8, mField0x419528, 0x419528);

static void setField0x419528_023F7EE8(Holder023F7EE8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023F7EE8, void, self, value);
    self->mField0x419528 = value;
}

VERIFY(0x023F7EE8, setField0x419528_023F7EE8);
