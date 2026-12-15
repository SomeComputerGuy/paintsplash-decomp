#include "paintsplash.h"

struct GlobalSlot0222A1F0 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(GlobalSlot0222A1F0, mValue, 0);

static void writeZeroToGlobal_0222A1F0()
{
    PAINTSPLASH_FUNC(0x0222A1F0, void);
    gabi::at<GlobalSlot0222A1F0>(0x10125E98u)->mValue = 0u;
}

VERIFY(0x0222A1F0, writeZeroToGlobal_0222A1F0);
