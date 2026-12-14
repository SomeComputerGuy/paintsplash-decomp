#include "paintsplash.h"

struct GlobalByte021F2304 {
    be<u8> mValue;
};

static void clearGlobalByte_021F2304()
{
    PAINTSPLASH_FUNC(0x021F2304, void);
    gabi::at<GlobalByte021F2304>(0x100B410Cu)->mValue = 0;
}

VERIFY(0x021F2304, clearGlobalByte_021F2304);
