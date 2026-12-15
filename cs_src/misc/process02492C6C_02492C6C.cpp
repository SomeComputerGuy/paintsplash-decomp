#include "paintsplash.h"

struct GlobalFlag02492C6C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalFlag02492C6C, mField0x14, 0x14);

static void process02492C6C_02492C6C()
{
    PAINTSPLASH_FUNC(0x02492C6C, void);
    u32 holder = gabi::load<u32>(0x100B5F40u);
    u32 obj = gabi::load<u32>(holder + 0x88u);
    u32 value = gabi::call<u32>(0x02120EBC, gabi::load<u32>(obj + 0x1Cu));
    if (value == 0) {
        u32 ctx002492C6C = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<GlobalFlag02492C6C>(ctx002492C6C)->mField0x14 = 0;
        return;
    }
    u32 holder2 = gabi::load<u32>(0x100B5F40u);
    gabi::call<void>(0x02121A80, gabi::load<u32>(holder2 + 0x88u), 0u);
    u32 ctx102492C6C = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalFlag02492C6C>(ctx102492C6C)->mField0x14 = 1;
}

VERIFY(0x02492C6C, process02492C6C_02492C6C);
