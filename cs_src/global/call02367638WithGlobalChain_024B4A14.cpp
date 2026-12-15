#include "paintsplash.h"

struct GlobalChain024B4A14 {
    be<u32> mField0x0;
    u8 _pad0x4[0x18];
    be<u32> mField0x1C;
    u8 _pad0x20[0x3C];
    be<u32> mField0x5C;
    u8 _pad0x60[0x1C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(GlobalChain024B4A14, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalChain024B4A14, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(GlobalChain024B4A14, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(GlobalChain024B4A14, mField0x7C, 0x7C);

static void call02367638WithGlobalChain_024B4A14(f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x024B4A14, void, firstValue, secondValue);
    u32 root = *gabi::at<be<u32>>(0x100B5F40u);
    u32 first = gabi::at<GlobalChain024B4A14>(root)->mField0x7C;
    u32 second = gabi::at<GlobalChain024B4A14>(first)->mField0x1C;
    u32 third = gabi::at<GlobalChain024B4A14>(second)->mField0x5C;
    u32 self = gabi::at<GlobalChain024B4A14>(third)->mField0x0;
    if (self == 0) {
        return;
    }
    gabi::call<void>(0x02367638, self, firstValue, secondValue);
}

VERIFY(0x024B4A14, call02367638WithGlobalChain_024B4A14);
