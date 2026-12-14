#include "paintsplash.h"

struct ChainNode024021FC {
    u8 _pad0x8[8];
    gptr<ChainNode024021FC> mNext;
};

PAINTSPLASH_OFFSET(ChainNode024021FC, mNext, 0x8);

static ChainNode024021FC* findLastChainNode_024021FC(ChainNode024021FC* self)
{
    PAINTSPLASH_FUNC(0x024021FC, ChainNode024021FC*, self);
    ChainNode024021FC* current = self;
    while (current->mNext.v.get() != 0) current = current->mNext.get();
    return gabi::at<ChainNode024021FC>(gabi::ea(current) + 0x1Cu);
}

VERIFY(0x024021FC, findLastChainNode_024021FC);
