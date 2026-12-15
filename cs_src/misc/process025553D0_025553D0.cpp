#include "paintsplash.h"

struct GlobalFlag025553D0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalFlag025553D0, mField0x14, 0x14);

static void process025553D0_025553D0(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x025553D0, void, selfAddr);
    u32 ctx = gabi::call<u32>(0x022D9420, gabi::load<u32>(0x100B5EF4u));
    if (ctx != 0) {
        u32 next = gabi::call<u32>(0x0225A598, ctx);
        u32 fieldPtr = gabi::load<u32>(next + 0x98u);
        u32 obj = gabi::call<u32>(0x021C888C, fieldPtr);
        u32 target = gabi::load<u32>(obj + 0x7Cu);
        u32 converted = gabi::call<u32>(0x0211E564, selfAddr);
        u32 result1 = gabi::call<u32>(0x0238820C, target, converted);
        u32 result2 = gabi::call<u32>(0x023883B4, target, result1);
        gabi::call<void>(0x023878DC, result2, 0u);
    }
    u32 ctx2 = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalFlag025553D0>(ctx2)->mField0x14 = 1;
}

VERIFY(0x025553D0, process025553D0_025553D0);
