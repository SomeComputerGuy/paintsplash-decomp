#include "paintsplash.h"

struct GlobalSlot0222A200 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(GlobalSlot0222A200, mValue, 0);

static void writeZeroToGlobal_0222A200()
{
    PAINTSPLASH_FUNC(0x0222A200, void);
    gabi::at<GlobalSlot0222A200>(0x10125EBCu)->mValue = 0u;
}

VERIFY(0x0222A200, writeZeroToGlobal_0222A200);
