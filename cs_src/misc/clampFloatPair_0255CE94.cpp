#include "paintsplash.h"

struct FloatPair0255CE94 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatPair0255CE94, mField0x10, 0x10);
PAINTSPLASH_OFFSET(FloatPair0255CE94, mField0x14, 0x14);

static f32 clampFloatPair_0255CE94(u32 selfArgument)
{
    PAINTSPLASH_FUNC(0x0255CE94, f32, selfArgument);
    f32 threshold = gabi::load<f32>(0x10079D00u);
    u32 converted;
    {
        converted = gabi::call<u32>(0x0226DBCC, selfArgument);
    }
    u32 objectArgument = gabi::call<u32>(0x022DB718, converted);
    FloatPair0255CE94* object = gabi::at<FloatPair0255CE94>(objectArgument);
    f32 result;
    {
        result = threshold;
    }
    f32 firstValue = object->mField0x10;
    if (!(firstValue < threshold)) {
        result = firstValue;
        {
            f32 secondValue = object->mField0x14;
            if (secondValue > threshold) {
                result = gabi::fsubs_ppc(firstValue, secondValue);
            }
        }
    }
    u32 globalObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(globalObject + 0x14u, 1u);
    return result;
}

VERIFY(0x0255CE94, clampFloatPair_0255CE94);
