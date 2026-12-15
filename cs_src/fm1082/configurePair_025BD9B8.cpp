#include "paintsplash.h"

struct PairCfg025BD9B8 {
    u8 _pad0x00[0x08];
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(PairCfg025BD9B8, mField0x08, 0x08);
PAINTSPLASH_OFFSET(PairCfg025BD9B8, mField0x0C, 0x0C);

static void configurePair_025BD9B8(PairCfg025BD9B8* self, s32 first, s32 second)
{
    PAINTSPLASH_FUNC(0x025BD9B8, void, self, first, second);
    u32 firstValue = first == 0 ? 0xBB80u : 0x7D00u;
    gabi::call<void>(0x025BD91C, self->mField0x0C.get(), firstValue);
    u32 secondValue = second == 0 ? 0xBB80u : 0x7D00u;
    gabi::call<void>(0x025BD91C, self->mField0x08.get(), secondValue);
}

VERIFY(0x025BD9B8, configurePair_025BD9B8);
