#include "paintsplash.h"

struct GlobalPointers02414174 {
    be<u32> mEntries[4];
};

PAINTSPLASH_OFFSET(GlobalPointers02414174, mEntries, 0);
PAINTSPLASH_SIZE(GlobalPointers02414174, 16);

static void initGlobalPointers_02414174()
{
    PAINTSPLASH_FUNC(0x02414174, void);
    GlobalPointers02414174* table = gabi::at<GlobalPointers02414174>(0x10130734u);
    be<u32>* entry = table->mEntries;
    *entry++ = 0x10043BDCu;
    *entry++ = 0x10043C04u;
    *entry++ = 0x10043C2Cu;
    *entry = 0x10043C54u;
}

VERIFY(0x02414174, initGlobalPointers_02414174);
