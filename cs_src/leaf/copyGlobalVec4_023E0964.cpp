#include "paintsplash.h"

struct Vec4_023E0964 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
    be<f32> mW0xC;
};

PAINTSPLASH_OFFSET(Vec4_023E0964, mX0x0, 0);
PAINTSPLASH_OFFSET(Vec4_023E0964, mW0xC, 0xC);

static void copyGlobalVec4_023E0964(u32 tableBase, Vec4_023E0964* outVec)
{
    PAINTSPLASH_FUNC(0x023E0964, void, tableBase, outVec);
    u32 sourceAddr = gabi::call<u32>(0x023D4AD4, gabi::load<u32>(tableBase + 0x490000u - 0x5700u));
    Vec4_023E0964* source = gabi::at<Vec4_023E0964>(sourceAddr);
    f32 x = source->mX0x0; f32 y = source->mY0x4; f32 z = source->mZ0x8; f32 w = source->mW0xC; Vec4_023E0964* dest = outVec;
    if (outVec == nullptr) {
        dest = gabi::at<Vec4_023E0964>(gabi::call<u32>(0x02413DAC, 0x10u));
        if (dest == nullptr)
            return;
    }
    dest->mY0x4 = y, dest->mZ0x8 = z, dest->mX0x0 = x, dest->mW0xC = w;
}

VERIFY(0x023E0964, copyGlobalVec4_023E0964);
