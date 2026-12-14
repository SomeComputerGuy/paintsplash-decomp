#include "paintsplash.h"

struct Pair026E860C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Block026E860C {
    u8 _opaque;
};

static void initPairs_026E860C(Block026E860C* self)
{
    PAINTSPLASH_FUNC(0x026E860C, void, self);
    for (u32 i = 0; i < 9u; ++i) {
        Pair026E860C* pair = gabi::at<Pair026E860C>(gabi::ea(self) + 0x218u + i * 8u);
        pair->mField0x0 = 0xFFFFFFFFu, pair->mField0x4 = 0u;
    }
}

VERIFY(0x026E860C, initPairs_026E860C);
