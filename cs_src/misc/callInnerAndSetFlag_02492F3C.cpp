#include "paintsplash.h"

struct FlagObj02492F3C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj02492F3C, mField0x14, 0x14);
struct GlobalPtr02492F3C {
    be<u32> mPtr;
};

struct Mid02492F3C {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};
PAINTSPLASH_OFFSET(Mid02492F3C, mField0x88, 0x88);
struct Inner02492F3C {
    u8 _pad[0x28];
    be<u32> mField0x28;
};
PAINTSPLASH_OFFSET(Inner02492F3C, mField0x28, 0x28);
static void callInnerAndSetFlag_02492F3C()
{
    PAINTSPLASH_FUNC(0x02492F3C, void);
    u32 mid = gabi::at<GlobalPtr02492F3C>((0x100B5F40u & ~3u))->mPtr.get();
    u32 inner = gabi::at<Mid02492F3C>(mid)->mField0x88.get();
    gabi::call<void>(0x02121828, gabi::at<Inner02492F3C>(inner)->mField0x28.get());
    auto* flagObj = gabi::call<FlagObj02492F3C*>(0x0211CF98, gabi::at<GlobalPtr02492F3C>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x02492F3C, callInnerAndSetFlag_02492F3C);
