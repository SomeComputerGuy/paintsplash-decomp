#include "paintsplash.h"

struct Globals025CB370 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Globals025CB370, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Globals025CB370, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Globals025CB370, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Globals025CB370, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Globals025CB370, mField0x10, 0x10);
PAINTSPLASH_SIZE(Globals025CB370, 0x14);

static void initGlobals101663B8_025CB370()
{
    PAINTSPLASH_FUNC(0x025CB370, void);
    Globals025CB370* globals = gabi::at<Globals025CB370>(0x101663B8u);
    u32 value = 0x100AD524u;
    globals->mField0x4 = value;
    value = 0x100AD50Cu;
    globals->mField0x0 = value;
    value = 0x100AD53Cu;
    globals->mField0x8 = value;
    value = 0x100AD554u;
    globals->mField0xC = value;
    value = 0x100AD56Cu;
    globals->mField0x10 = value;
}

VERIFY(0x025CB370, initGlobals101663B8_025CB370);
