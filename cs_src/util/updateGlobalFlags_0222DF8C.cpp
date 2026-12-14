#include "paintsplash.h"

struct GlobalFlags0222DF8C {
    u8 _pad0x276C[0x276C];
    be<u32> mField0x276C;
    u8 _pad0x2770[0x6C];
    be<u32> mField0x27DC;
};

PAINTSPLASH_OFFSET(GlobalFlags0222DF8C, mField0x276C, 0x276C);
PAINTSPLASH_OFFSET(GlobalFlags0222DF8C, mField0x27DC, 0x27DC);

static void updateGlobalFlags_0222DF8C()
{
    PAINTSPLASH_FUNC(0x0222DF8C, void);
    GlobalFlags0222DF8C* globals = gabi::at<GlobalFlags0222DF8C>(0x100D0000);
    if (globals->mField0x276C != 0)
        return;
    globals->mField0x276C = 1; globals->mField0x27DC = 0;
}

VERIFY(0x0222DF8C, updateGlobalFlags_0222DF8C);
