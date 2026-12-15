#include "paintsplash.h"

struct FlagObj02587F10 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj02587F10, mField0x14, 0x14);
struct GlobalPtr02587F10 {
    be<u32> mPtr;
};

static void callWithModeAndSetFlag_02587F10()
{
    PAINTSPLASH_FUNC(0x02587F10, void);
    gabi::call<void>(0x02437E74, gabi::at<GlobalPtr02587F10>((0x100B5F68u & ~3u))->mPtr.get(), 9u);
    auto* flagObj = gabi::call<FlagObj02587F10*>(0x0211CF98, gabi::at<GlobalPtr02587F10>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x02587F10, callWithModeAndSetFlag_02587F10);
