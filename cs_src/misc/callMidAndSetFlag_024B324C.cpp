#include "paintsplash.h"

struct FlagObj024B324C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj024B324C, mField0x14, 0x14);
struct GlobalPtr024B324C {
    be<u32> mPtr;
};

struct Mid024B324C {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};
PAINTSPLASH_OFFSET(Mid024B324C, mField0x80, 0x80);
static void callMidAndSetFlag_024B324C()
{
    PAINTSPLASH_FUNC(0x024B324C, void);
    u32 mid = gabi::at<GlobalPtr024B324C>((0x100B5F40u & ~3u))->mPtr.get();
    u32 result = gabi::call<u32>(0x02159148, gabi::at<Mid024B324C>(mid)->mField0x80.get(), 0u);
    gabi::call<void>(0x021588BC, result);
    auto* flagObj = gabi::call<FlagObj024B324C*>(0x0211CF98, gabi::at<GlobalPtr024B324C>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x024B324C, callMidAndSetFlag_024B324C);
