#include "paintsplash.h"

struct GlobalChain02551B30 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
    u8 _pad0xC[0x50];
    be<u32> mField0x5C;
    u8 _pad0x60[0x128];
    be<u32> mField0x188;
};

PAINTSPLASH_OFFSET(GlobalChain02551B30, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalChain02551B30, mField0x8, 0x8);
PAINTSPLASH_OFFSET(GlobalChain02551B30, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(GlobalChain02551B30, mField0x188, 0x188);

static void call023676C4WithGlobalChain_02551B30(f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x02551B30, void, firstValue, secondValue);
    u32 root = *gabi::at<be<u32>>(0x100B5EECu);
    u32 first = gabi::at<GlobalChain02551B30>(root)->mField0x188;
    u32 second = gabi::at<GlobalChain02551B30>(first)->mField0x8;
    u32 third = gabi::at<GlobalChain02551B30>(second)->mField0x5C;
    u32 self = gabi::at<GlobalChain02551B30>(third)->mField0x0;
    if (self == 0) {
        return;
    }
    gabi::call<void>(0x023676C4, self, firstValue, secondValue);
}

VERIFY(0x02551B30, call023676C4WithGlobalChain_02551B30);
