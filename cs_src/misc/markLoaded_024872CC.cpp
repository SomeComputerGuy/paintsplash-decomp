#include "paintsplash.h"

struct FlagMarkObject {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagMarkObject, mField0x14, 0x14);

static void markLoaded_024872CC(u32 self)
{
    PAINTSPLASH_FUNC(0x024872CC, void, self);
    u32 base = gabi::call<u32>(0x0228CE10);
    gabi::store<u8>(base + 0xD, (u8)self);
    u32 target = gabi::call<u32>(0x0211CF98, gabi::at<be<u32>>(0x100B5F3C)->get());
    gabi::at<FlagMarkObject>(target)->mField0x14 = 1;
}

VERIFY(0x024872CC, markLoaded_024872CC);
