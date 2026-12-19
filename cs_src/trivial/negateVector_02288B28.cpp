#include "paintsplash.h"
#include "Class_02288B28.h"

struct Vector02288B28 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

static u32 negateVector_02288B28(Class_02288B28* source, u32 middle, Vector02288B28* out)
{
    PAINTSPLASH_FUNC(0x02288B28, u32, source, middle, out);
    u32 result = gabi::call<u32>(0x021E22AC, source, gabi::at<u8>(middle + 0xCu), middle, out, source->field_0xC.get(), source->field_0x10.get());
    u32 origX = out->mX, origY = out->mY;
    out->mX = origX ^ 0x80000000u;
    out->mY = out->mY ^ out->mX ^ origX;
    out->mZ = out->mZ ^ out->mY ^ origY;
    return result;
}

VERIFY(0x02288B28, negateVector_02288B28);
