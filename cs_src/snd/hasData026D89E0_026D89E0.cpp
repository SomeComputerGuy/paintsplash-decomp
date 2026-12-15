#include "paintsplash.h"

struct ByteBlock026D89E0 {
    be<u8> mData;
};

struct Owner026D89E0 {
    u8 _pad0x140[0x140];
    gptr<ByteBlock026D89E0> mBlock;
};

PAINTSPLASH_OFFSET(Owner026D89E0, mBlock, 0x140);

static u32 hasData026D89E0(Owner026D89E0* self)
{
    PAINTSPLASH_FUNC(0x026D89E0, u32, self);
    ByteBlock026D89E0* block = self->mBlock.get();
    if (block == nullptr) {
        return 0;
    }
    return block->mData != 0 ? 1u : 0u;
}

VERIFY(0x026D89E0, hasData026D89E0);
