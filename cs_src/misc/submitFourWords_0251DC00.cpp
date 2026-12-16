#include "paintsplash.h"

struct FourWords0251DC00 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
    be<u32> mFourth;
};

static void submitFourWords_0251DC00(FourWords0251DC00* self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x0251DC00, void, self, arg, value);
    gabi::Local<FourWords0251DC00> local;
    local.get()->mFirst = gabi::load<u32>(gabi::ea(self)),
    local.get()->mSecond = gabi::load<u32>(gabi::ea(self) + 4u),
    local.get()->mThird = gabi::load<u32>(gabi::ea(self) + 8u),
    local.get()->mFourth = gabi::load<u32>(gabi::ea(self) + 12u),
    gabi::call<void>(0x02513488, local.get(), arg, 1u, 0u, value, gabi::load<f32>(0x1006C3BCu));
}

VERIFY(0x0251DC00, submitFourWords_0251DC00);
