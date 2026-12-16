#include "paintsplash.h"

struct ForwardOuter02492DD4 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};

struct ForwardInner02492DD4 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(ForwardOuter02492DD4, mField0x88, 0x88);
PAINTSPLASH_OFFSET(ForwardInner02492DD4, mField0x1C, 0x1C);

struct GlobalHolder02492DD4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02492DD4, mField0x14, 0x14);

static u32 forwardThreeArgs_02492DD4(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02492DD4, u32, first, second);
    u32 outer = gabi::load<u32>(0x100B5F40u);
    u32 middle = gabi::at<ForwardOuter02492DD4>(outer)->mField0x88;
    u32 target = gabi::at<ForwardInner02492DD4>(middle)->mField0x1C;
    gabi::call<void>(0x02121134, target, first, second);
    u32 holder;
    {
        holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<GlobalHolder02492DD4>(holder)->mField0x14 = 1u;
    }
    return holder;
}

VERIFY(0x02492DD4, forwardThreeArgs_02492DD4);
