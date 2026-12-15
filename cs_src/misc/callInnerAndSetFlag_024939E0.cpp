#include "paintsplash.h"

struct FlagObj024939E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj024939E0, mField0x14, 0x14);
struct GlobalPtr024939E0 {
    be<u32> mPtr;
};

struct Mid024939E0 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};
PAINTSPLASH_OFFSET(Mid024939E0, mField0x88, 0x88);
struct Inner024939E0 {
    u8 _pad[0x34];
    be<u32> mField0x34;
};
PAINTSPLASH_OFFSET(Inner024939E0, mField0x34, 0x34);
static void callInnerAndSetFlag_024939E0()
{
    PAINTSPLASH_FUNC(0x024939E0, void);
    u32 mid = gabi::at<GlobalPtr024939E0>((0x100B5F40u & ~3u))->mPtr.get();
    u32 inner = gabi::at<Mid024939E0>(mid)->mField0x88.get();
    gabi::call<void>(0x0211FDA8, gabi::at<Inner024939E0>(inner)->mField0x34.get());
    auto* flagObj = gabi::call<FlagObj024939E0*>(0x0211CF98, gabi::at<GlobalPtr024939E0>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x024939E0, callInnerAndSetFlag_024939E0);
