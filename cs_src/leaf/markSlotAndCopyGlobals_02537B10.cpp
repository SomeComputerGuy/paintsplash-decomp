#include "paintsplash.h"

struct LockedObject02537B10 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject02537B10, mField0x14, 0x14);
PAINTSPLASH_OPAQUE(SourceObject02537B10);

static u32 markSlotAndCopyGlobals_02537B10(u32 index)
{
    PAINTSPLASH_FUNC(0x02537B10, u32, index);
    LockedObject02537B10* locked = gabi::call<LockedObject02537B10*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    locked->mField0x14 = 1u;
    if (index >= 2u) index = 0u;
    u32 slotAddress = 0x10154438u + ((index << 2) & 0xFFFFFFFCu);
    if (gabi::load<s32>(slotAddress) != 2) return 0u;
    gabi::store<u32>(slotAddress, 1u);
    if (gabi::call<u32>(0x02537964) == 1u) {
        SourceObject02537B10* source = gabi::at<SourceObject02537B10>(gabi::load<u32>(0x100B5F30u));
        u32 first = gabi::load<u32>(gabi::ea(source) + 0x98u), second = gabi::load<u32>(gabi::ea(source) + 0x9Cu);
        gabi::store<u32>(0x10154430u, first); gabi::store<u32>(0x10154434u, second);
    }
    return 1u;
}

VERIFY(0x02537B10, markSlotAndCopyGlobals_02537B10);
