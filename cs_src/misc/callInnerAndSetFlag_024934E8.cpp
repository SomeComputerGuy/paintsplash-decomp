#include "paintsplash.h"

struct FlagObj024934E8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj024934E8, mField0x14, 0x14);
struct GlobalPtr024934E8 {
    be<u32> mPtr;
};

struct Mid024934E8 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};
PAINTSPLASH_OFFSET(Mid024934E8, mField0x88, 0x88);
struct Inner024934E8 {
    u8 _pad[0x30];
    be<u32> mField0x30;
};
PAINTSPLASH_OFFSET(Inner024934E8, mField0x30, 0x30);
static void callInnerAndSetFlag_024934E8()
{
    PAINTSPLASH_FUNC(0x024934E8, void);
    u32 mid = gabi::at<GlobalPtr024934E8>((0x100B5F40u & ~3u))->mPtr.get();
    u32 inner = gabi::at<Mid024934E8>(mid)->mField0x88.get();
    gabi::call<void>(0x02121544, gabi::at<Inner024934E8>(inner)->mField0x30.get());
    auto* flagObj = gabi::call<FlagObj024934E8*>(0x0211CF98, gabi::at<GlobalPtr024934E8>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x024934E8, callInnerAndSetFlag_024934E8);
