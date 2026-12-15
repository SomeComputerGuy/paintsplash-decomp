#include "paintsplash.h"

struct TrackedObject02280F04 {
    u8 _opaque;
};

struct LookupResult02280F04 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x1C[0xC];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(LookupResult02280F04, mField0x18, 0x18);
PAINTSPLASH_OFFSET(LookupResult02280F04, mField0x28, 0x28);

static s32 checkTrackedObjects_02280F04(TrackedObject02280F04* objectR3, TrackedObject02280F04* objectR4, s32 modeR5)
{
    PAINTSPLASH_FUNC(0x02280F04, s32, objectR3, objectR4, modeR5);
    LookupResult02280F04* lookup = gabi::call<LookupResult02280F04*>(0x0225B5D8, objectR4);
    if (((lookup->mField0x28 >> 1) & 1) == 0) return -1;
    lookup = gabi::call<LookupResult02280F04*>(0x0225B5D8, objectR3);
    if ((lookup->mField0x18 & 1) != 0) return -1;
    s32 checkResult = gabi::call<s32>(0x0231D494, objectR3);
    if (checkResult == 0) {
        return modeR5 == 1 ? 8 : -1;
    }
    return modeR5 == 0 ? 7 : -1;
}

VERIFY(0x02280F04, checkTrackedObjects_02280F04);
