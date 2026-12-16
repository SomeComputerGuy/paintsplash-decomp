#include "paintsplash.h"

struct FloatVector02300C38 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

struct VectorSource02300C38 {
    u8 _pad0x80[0x80];
    be<u32> mVector0x80;
};

struct SourceVector02300C38 {
    u8 _pad0x4[0x4];
    be<f32> mFirst0x4;
    be<f32> mSecond0x8;
    be<f32> mThird0xC;
};

PAINTSPLASH_OFFSET(VectorSource02300C38, mVector0x80, 0x80);
PAINTSPLASH_OFFSET(SourceVector02300C38, mFirst0x4, 0x4);
PAINTSPLASH_OFFSET(SourceVector02300C38, mSecond0x8, 0x8);
PAINTSPLASH_OFFSET(SourceVector02300C38, mThird0xC, 0xC);

static void copyVectorOrLocal_02300C38(FloatVector02300C38* destination, VectorSource02300C38* source)
{
    PAINTSPLASH_FUNC(0x02300C38, void, destination, source);
    u32 vector = source->mVector0x80;
    FloatVector02300C38* values = (vector | 0u) ? destination : destination;
    f32 first = (f32)values->mThird0x8, second = first, third = second; u32 localOff = 8u;
    if (vector != 0) {
        SourceVector02300C38* sourceVector = gabi::at<SourceVector02300C38>(vector);
        first = sourceVector->mFirst0x4, second = sourceVector->mSecond0x8, third = sourceVector->mThird0xC;
    } else {
        gabi::FrameLocal<FloatVector02300C38> local(localOff);
        first = local->mFirst0x0, second = local->mSecond0x4, third = local->mThird0x8;
    }
    u32 pertur = (localOff - 8u) | (0u - (localOff - 8u));
    values->mFirst0x0 = gabi::f32_from_bits(gabi::f32_bits(first) ^ pertur), values->mSecond0x4 = second, values->mThird0x8 = third;
}

VERIFY(0x02300C38, copyVectorOrLocal_02300C38);
