#include "paintsplash.h"

static void copyThreeWordsToSlot_02504990(u32 source)
{
    PAINTSPLASH_FUNC(0x02504990, void, source);
    u32 chain = gabi::load<u32>(0x100B5EECu);
    chain = gabi::load<u32>(chain + 0x188u);
    chain = gabi::load<u32>(chain + 4u);
    chain = gabi::load<u32>(chain + 0x1BCu);
    chain = gabi::load<u32>(chain);
    u32 slot = gabi::load<u32>(gabi::load<u32>(chain + 0x19Cu) * 4u + gabi::load<u32>(chain + 0x180u));
    be<u32>* out = gabi::at<be<u32>>(slot + 0x2D0u);
    *out++ = gabi::load<u32>(source), *out++ = gabi::load<u32>(source + 4u), *out = gabi::load<u32>(source + 8u);
}

VERIFY(0x02504990, copyThreeWordsToSlot_02504990);
