#include "paintsplash.h"

struct FlagObj02493CE4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj02493CE4, mField0x14, 0x14);
struct GlobalPtr02493CE4 {
    be<u32> mPtr;
};

struct Mid02493CE4 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};
PAINTSPLASH_OFFSET(Mid02493CE4, mField0x88, 0x88);
struct Inner02493CE4 {
    u8 _pad[0x38];
    be<u32> mField0x38;
};
PAINTSPLASH_OFFSET(Inner02493CE4, mField0x38, 0x38);
static void callInnerAndSetFlag_02493CE4()
{
    PAINTSPLASH_FUNC(0x02493CE4, void);
    u32 mid = gabi::at<GlobalPtr02493CE4>((0x100B5F40u & ~3u))->mPtr.get();
    u32 inner = gabi::at<Mid02493CE4>(mid)->mField0x88.get();
    gabi::call<void>(0x02122368, gabi::at<Inner02493CE4>(inner)->mField0x38.get());
    auto* flagObj = gabi::call<FlagObj02493CE4*>(0x0211CF98, gabi::at<GlobalPtr02493CE4>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x02493CE4, callInnerAndSetFlag_02493CE4);
