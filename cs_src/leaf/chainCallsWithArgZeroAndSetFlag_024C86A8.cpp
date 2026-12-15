#include "paintsplash.h"

struct FlaggedObject {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject, mField0x14, 0x14);

static void setFlagOnGlobal_0211CF98()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject>(flagged)->mField0x14 = 1u;
}

static void chainCallsWithArgZeroAndSetFlag_024C86A8(u32 arg3)
{
    PAINTSPLASH_FUNC(0x024C86A8, void, arg3);
    u32 result = gabi::call<u32>(0x02414A40, arg3);
    result = gabi::call<u32>(0x021348B0, result);
    gabi::call<void>(0x021B589C, result, 0u);
    setFlagOnGlobal_0211CF98();
}

VERIFY(0x024C86A8, chainCallsWithArgZeroAndSetFlag_024C86A8);
