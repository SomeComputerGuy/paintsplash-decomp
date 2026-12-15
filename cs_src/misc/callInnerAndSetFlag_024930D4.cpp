#include "paintsplash.h"

struct FlagObj024930D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj024930D4, mField0x14, 0x14);
struct GlobalPtr024930D4 {
    be<u32> mPtr;
};

struct Mid024930D4 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};
PAINTSPLASH_OFFSET(Mid024930D4, mField0x88, 0x88);
struct Inner024930D4 {
    u8 _pad[0x2C];
    be<u32> mField0x2C;
};
PAINTSPLASH_OFFSET(Inner024930D4, mField0x2C, 0x2C);
static void callInnerAndSetFlag_024930D4()
{
    PAINTSPLASH_FUNC(0x024930D4, void);
    u32 mid = gabi::at<GlobalPtr024930D4>((0x100B5F40u & ~3u))->mPtr.get();
    u32 inner = gabi::at<Mid024930D4>(mid)->mField0x88.get();
    gabi::call<void>(0x02122628, gabi::at<Inner024930D4>(inner)->mField0x2C.get());
    auto* flagObj = gabi::call<FlagObj024930D4*>(0x0211CF98, gabi::at<GlobalPtr024930D4>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x024930D4, callInnerAndSetFlag_024930D4);
