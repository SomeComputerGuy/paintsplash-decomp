#include "paintsplash.h"

struct Pair0231DB80 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct State0231DB80 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Object0231DB80 {
    u8 _pad0xA60[0xA60];
    be<u32> mField0xA60;
    be<u8> mByte0xA64;
};

PAINTSPLASH_OFFSET(Pair0231DB80, mField0x0, 0);
PAINTSPLASH_OFFSET(Pair0231DB80, mField0x4, 4);
PAINTSPLASH_OFFSET(State0231DB80, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0231DB80, mField0xA60, 0xA60);
PAINTSPLASH_OFFSET(Object0231DB80, mByte0xA64, 0xA64);

static void checkBitAndCallChain_0231DB80(Object0231DB80* self)
{
    PAINTSPLASH_FUNC(0x0231DB80, void, self);
    gabi::Local<Pair0231DB80> pair;
    State0231DB80* state = gabi::call<State0231DB80*>(0x0225B5D8, self);
    if (((state->mField0x18 >> 7) & 1u) == 0u) {
        self->mByte0xA64 = 0u;
        return;
    }
    if (gabi::call<u32>(0x0231BCC0, self) != 0u) {
        self->mByte0xA64 = 0u;
        return;
    }
    gabi::call<void>(0x0231BD0C, self, (u32)(u32)self->mField0xA60, pair.get(), &pair->mField0x4);
    gabi::call<void>(0x0231DA2C, self, 2u, 0u, (u32)pair->mField0x0, (u32)pair->mField0x4, 1u);
    self->mByte0xA64 = 0u;
}

VERIFY(0x0231DB80, checkBitAndCallChain_0231DB80);
