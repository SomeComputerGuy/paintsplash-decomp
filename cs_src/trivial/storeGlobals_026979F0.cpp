#include "paintsplash.h"

struct Global026979F0 {
    be<u32> mField0x0;
    u8 _pad0x30[0x2C];
    be<u8> mField0x30;
};

PAINTSPLASH_OFFSET(Global026979F0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Global026979F0, mField0x30, 0x30);

static void storeGlobals_026979F0()
{
    PAINTSPLASH_FUNC(0x026979F0, void);
    gabi::at<Global026979F0>(0x10169650u)->mField0x0 = 0x1009E7B8u; gabi::at<Global026979F0>(0x10169650u)->mField0x30 = 0;
}

VERIFY(0x026979F0, storeGlobals_026979F0);
