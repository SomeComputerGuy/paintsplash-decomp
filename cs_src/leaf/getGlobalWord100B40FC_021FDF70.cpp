#include "paintsplash.h"

struct Global100B0000_021FDF70 {
    u8 _pad0x40FC[0x40FC];
    be<u32> mField0x40FC;
};

PAINTSPLASH_OFFSET(Global100B0000_021FDF70, mField0x40FC, 0x40FC);

static u32 getGlobalWord100B40FC_021FDF70()
{
    PAINTSPLASH_FUNC(0x021FDF70, u32);
    return gabi::at<Global100B0000_021FDF70>(0x100B0000u)->mField0x40FC;
}

VERIFY(0x021FDF70, getGlobalWord100B40FC_021FDF70);
