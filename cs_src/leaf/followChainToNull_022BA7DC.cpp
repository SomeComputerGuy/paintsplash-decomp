#include "paintsplash.h"

struct ChainHead022BA7DC {
    u8 _pad0xAB004[0xAB004];
    be<u32> mField0xAB004;
};

PAINTSPLASH_OFFSET(ChainHead022BA7DC, mField0xAB004, 0xAB004);

static void followChainToNull_022BA7DC(ChainHead022BA7DC* self)
{
    PAINTSPLASH_FUNC(0x022BA7DC, void, self);
    u32 current = self->mField0xAB004;
    if (!current) {
        return;
    }
    do {
        current = gabi::load<u32>(current + 0x288u);
    } while (current);
}

VERIFY(0x022BA7DC, followChainToNull_022BA7DC);
