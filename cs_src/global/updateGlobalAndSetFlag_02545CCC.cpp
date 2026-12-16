#include "paintsplash.h"

struct Flagged02545CCC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged02545CCC, mField0x14, 0x14);

static void updateGlobalAndSetFlag_02545CCC()
{
    PAINTSPLASH_FUNC(0x02545CCC, void);
    gabi::call<void>(0x023E17E4, gabi::load<u32>(0x100B5EE8u));
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Flagged02545CCC>(flagged)->mField0x14 = 1;
}

VERIFY(0x02545CCC, updateGlobalAndSetFlag_02545CCC);
