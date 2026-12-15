#include "paintsplash.h"

struct GlobalChain024B491C {
    be<u32> mField0x0;
    u8 _pad0x4[0x18];
    be<u32> mField0x1C;
    u8 _pad0x20[0x3C];
    be<u32> mField0x5C;
    u8 _pad0x60[0x1C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(GlobalChain024B491C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalChain024B491C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(GlobalChain024B491C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(GlobalChain024B491C, mField0x7C, 0x7C);

static void call02367590WithGlobalChain_024B491C(f32 firstValue, f32 secondValue, f32 thirdValue, f32 fourthValue)
{
    PAINTSPLASH_FUNC(0x024B491C, void, firstValue, secondValue, thirdValue, fourthValue);
    u32 root = *gabi::at<be<u32>>(0x100B5F40u);
    u32 first = gabi::at<GlobalChain024B491C>(root)->mField0x7C;
    u32 second = gabi::at<GlobalChain024B491C>(first)->mField0x1C;
    u32 third = gabi::at<GlobalChain024B491C>(second)->mField0x5C;
    u32 self = gabi::at<GlobalChain024B491C>(third)->mField0x0;
    if (self == 0) {
        return;
    }
    gabi::call<void>(0x02367590, self, firstValue, secondValue, thirdValue, fourthValue);
}

VERIFY(0x024B491C, call02367590WithGlobalChain_024B491C);
