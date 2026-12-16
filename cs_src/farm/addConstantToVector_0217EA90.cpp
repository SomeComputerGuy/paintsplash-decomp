#include "paintsplash.h"

struct Vec0217EA90 {
    be<f32> mValues[3];
};

struct Self0217EA90 {
    be<u32> mField0x0;
};

static void addConstantToVector_0217EA90(Self0217EA90* self, Vec0217EA90* out)
{
    PAINTSPLASH_FUNC(0x0217EA90, void, self, out);
    gabi::FrameLocal<Vec0217EA90> local(8);
    gabi::call<u32>(0x02631CDC, local.get(), gabi::ea(self) + 0x388u, 0x1001DA64u);
    f32 constant = *gabi::at<be<f32>>(0x1001DA60u); out->mValues[2] = local->mValues[2]; out->mValues[1] = local->mValues[1]; out->mValues[0] = local->mValues[0] + constant;
}

VERIFY(0x0217EA90, addConstantToVector_0217EA90);
