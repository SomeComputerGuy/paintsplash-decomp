#include "paintsplash.h"

struct FloatTriple0218A73C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct FloatOut0218A73C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatTriple0218A73C, mY, 0x4);
PAINTSPLASH_OFFSET(FloatTriple0218A73C, mZ, 0x8);

static void readFloatForFlag_0218A73C(u8* self, u32 flag, FloatOut0218A73C* out)
{
    PAINTSPLASH_FUNC(0x0218A73C, void, self, flag, out);
    if (flag == 0) {
        gabi::Local<FloatTriple0218A73C> local;
        gabi::call<void>(0x02631CDC, local.get(), gabi::at<u8>(gabi::ea(self) + 0x288u), gabi::at<u8>(0x1001F2B4u));
        out->mValue = local->mY;
    } else {
        gabi::Local<FloatTriple0218A73C> local;
        gabi::call<void>(0x02631CDC, local.get(), gabi::at<u8>(gabi::ea(self) + 0x288u), gabi::at<u8>(0x1001F2BCu));
        out->mValue = local->mY;
    }
}

VERIFY(0x0218A73C, readFloatForFlag_0218A73C);
