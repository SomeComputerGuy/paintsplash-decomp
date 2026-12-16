#include "paintsplash.h"

struct Source02288B28 {
    u8 _pad0x0[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

struct Vector02288B28 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

PAINTSPLASH_OFFSET(Source02288B28, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Source02288B28, mField0x10, 0x10);

static u32 negateVector_02288B28(Source02288B28* source, u32 middle, Vector02288B28* out)
{
    PAINTSPLASH_FUNC(0x02288B28, u32, source, middle, out);
    u32 result = gabi::call<u32>(0x021E22AC, source, gabi::at<u8>(middle + 0xCu), middle, out, source->mField0xC.get(), source->mField0x10.get());
    u32 origX = out->mX, origY = out->mY;
    out->mX = origX ^ 0x80000000u;
    out->mY = out->mY ^ out->mX ^ origX;
    out->mZ = out->mZ ^ out->mY ^ origY;
    return result;
}

VERIFY(0x02288B28, negateVector_02288B28);
