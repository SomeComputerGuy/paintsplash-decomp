#include "paintsplash.h"

struct Global100D0000_022077A0 {
    u8 _pad0x7AC0[0x7AC0];
    be<u32> mField0x7AC0;
};

PAINTSPLASH_OFFSET(Global100D0000_022077A0, mField0x7AC0, 0x7AC0);

static u32 getGlobalWord100D7AC0_022077A0()
{
    PAINTSPLASH_FUNC(0x022077A0, u32);
    return gabi::at<Global100D0000_022077A0>(0x100D0000u)->mField0x7AC0;
}

VERIFY(0x022077A0, getGlobalWord100D7AC0_022077A0);
