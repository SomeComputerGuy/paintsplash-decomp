#include "paintsplash.h"

struct ChainNode022BA7FC {
    u8 _pad0x288[0x288];
    gptr<ChainNode022BA7FC> mNext0x288;
};

struct Object022BA7FC {
    u8 _pad0xAB00C[0xAB00C];
    gptr<ChainNode022BA7FC> mField0xAB00C;
};

PAINTSPLASH_OFFSET(ChainNode022BA7FC, mNext0x288, 0x288);
PAINTSPLASH_OFFSET(Object022BA7FC, mField0xAB00C, 0xAB00C);

static void walkNextChainFromField0xAB00C_022BA7FC(Object022BA7FC* self)
{
    PAINTSPLASH_FUNC(0x022BA7FC, void, self);
    ChainNode022BA7FC* node = self->mField0xAB00C;
    while (node != nullptr) {
        node = node->mNext0x288;
    }
}

VERIFY(0x022BA7FC, walkNextChainFromField0xAB00C_022BA7FC);
