#include "paintsplash.h"

struct Global02502010 {
    be<u32> mInitialized;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Global02502010, mInitialized, 0x00);
PAINTSPLASH_OFFSET(Global02502010, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Global02502010, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Global02502010, mField0x0C, 0x0C);

static void initializeGlobal02502010()
{
    PAINTSPLASH_FUNC(0x02502010, void);
    Global02502010* global = gabi::at<Global02502010>(0x1014CA48u);
    if (static_cast<u32>(global->mInitialized) != 0) return;
    global->mInitialized = 1, global->mField0x04 = 0, global->mField0x08 = 0, global->mField0x0C = 0;
}

VERIFY(0x02502010, initializeGlobal02502010);
