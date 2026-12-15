#include "paintsplash.h"

struct Holder025A3344 {
    u8 _pad0x380[0x380];
    be<u32> mField0x380;
};

PAINTSPLASH_OFFSET(Holder025A3344, mField0x380, 0x380);

static void forwardTo025BA474025A3344(f32 value)
{
    PAINTSPLASH_FUNC(0x025A3344, void, value);
    Holder025A3344* holder = gabi::at<Holder025A3344>(gabi::load<u32>(0x100B5F2Cu));
    gabi::call<void>(0x025BA474, holder->mField0x380.get(), value);
}

VERIFY(0x025A3344, forwardTo025BA474025A3344);
