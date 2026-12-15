#include "paintsplash.h"

struct FlagObj024B3118 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj024B3118, mField0x14, 0x14);
struct GlobalPtr024B3118 {
    be<u32> mPtr;
};

struct Mid024B3118 {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};
PAINTSPLASH_OFFSET(Mid024B3118, mField0x80, 0x80);
static void callMidAndSetFlag_024B3118()
{
    PAINTSPLASH_FUNC(0x024B3118, void);
    u32 mid = gabi::at<GlobalPtr024B3118>((0x100B5F40u & ~3u))->mPtr.get();
    u32 result = gabi::call<u32>(0x02159148, gabi::at<Mid024B3118>(mid)->mField0x80.get(), 0u);
    gabi::call<void>(0x0215868C, result);
    auto* flagObj = gabi::call<FlagObj024B3118*>(0x0211CF98, gabi::at<GlobalPtr024B3118>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x024B3118, callMidAndSetFlag_024B3118);
