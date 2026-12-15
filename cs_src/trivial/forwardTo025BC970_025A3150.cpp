#include "paintsplash.h"

struct Holder025A3150 {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

PAINTSPLASH_OFFSET(Holder025A3150, mField0x378, 0x378);

static void forwardTo025BC970025A3150(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025A3150, void, first, second);
    Holder025A3150* holder = gabi::at<Holder025A3150>(gabi::load<u32>(0x100B5F2Cu));
    gabi::call<void>(0x025BC970, holder->mField0x378.get(), first, second);
}

VERIFY(0x025A3150, forwardTo025BC970025A3150);
