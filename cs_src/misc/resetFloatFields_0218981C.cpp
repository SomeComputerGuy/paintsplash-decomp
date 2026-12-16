#include "paintsplash.h"


struct Self0218981C {
    u8 _pad0x1CF0[0x1CF0];
    be<f32> mField0x1CF0;
    be<f32> mField0x1CF4;
    be<f32> mField0x1CF8;
    be<f32> mField0x1CFC;
    be<f32> mField0x1D00;
    be<u32> mField0x1D04;
};

PAINTSPLASH_OFFSET(Self0218981C, mField0x1CF0, 0x1CF0);
PAINTSPLASH_OFFSET(Self0218981C, mField0x1CF4, 0x1CF4);
PAINTSPLASH_OFFSET(Self0218981C, mField0x1CF8, 0x1CF8);
PAINTSPLASH_OFFSET(Self0218981C, mField0x1CFC, 0x1CFC);
PAINTSPLASH_OFFSET(Self0218981C, mField0x1D00, 0x1D00);
PAINTSPLASH_OFFSET(Self0218981C, mField0x1D04, 0x1D04);

static u32 resetFloatFields_0218981C(Self0218981C* self)
{
    PAINTSPLASH_FUNC(0x0218981C, u32, self);
    f32 first;
    u32 result;
    result = gabi::call<u32>(0x02631824, gabi::at<Self0218981C>(gabi::ea(self) + 0x288u), 0x1001F0CCu), first = gabi::load<f32>(0x1001DCA0u);
    if (self->mField0x1CFC != first) {
        f32 extra = self->mField0x1D00, second = gabi::load<f32>(0x1001F0C8u);
        self->mField0x1D04 = 4, self->mField0x1CF0 = first, self->mField0x1CF8 = extra, self->mField0x1CF4 = second, self->mField0x1CFC = first;
    }
    return result;
}

VERIFY(0x0218981C, resetFloatFields_0218981C);
