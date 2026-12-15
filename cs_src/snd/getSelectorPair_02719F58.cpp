#include "paintsplash.h"

struct SelectorPairSelf02719F58 {
    u8 _pad0x0[0x458];
    be<u32> mField0x458;
    be<u32> mField0x45C;
    be<u32> mField0x460;
    be<u32> mField0x464;
    be<u32> mField0x468;
    be<u32> mField0x46C;
};

PAINTSPLASH_OFFSET(SelectorPairSelf02719F58, mField0x458, 0x458);
PAINTSPLASH_OFFSET(SelectorPairSelf02719F58, mField0x45C, 0x45C);
PAINTSPLASH_OFFSET(SelectorPairSelf02719F58, mField0x460, 0x460);
PAINTSPLASH_OFFSET(SelectorPairSelf02719F58, mField0x464, 0x464);
PAINTSPLASH_OFFSET(SelectorPairSelf02719F58, mField0x468, 0x468);
PAINTSPLASH_OFFSET(SelectorPairSelf02719F58, mField0x46C, 0x46C);

static Pair32 getSelectorPair_02719F58(SelectorPairSelf02719F58* self, u32 selector)
{
    PAINTSPLASH_FUNC(0x02719F58, Pair32, self, selector);
    if (selector < 1u) {
        return {0xFFFFFFFFu, 0xFFFFFFFFu};
    }
    if (selector == 1u) {
        return {self->mField0x458, self->mField0x45C};
    }
    if (selector < 3u) {
        return {self->mField0x460, self->mField0x464};
    }
    if (selector == 3u) {
        return {self->mField0x468, self->mField0x46C};
    }
    return {0xFFFFFFFFu, 0xFFFFFFFFu};
}

VERIFY(0x02719F58, getSelectorPair_02719F58);
