#include "paintsplash.h"

struct VectorSource02654C8C {
    u8 _pad0x4A30[0x4A30];
    be<f32> mFirst;
    be<f32> mSecond;
};

struct VectorDest02654C8C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(VectorSource02654C8C, mFirst, 0x4A30);
PAINTSPLASH_OFFSET(VectorSource02654C8C, mSecond, 0x4A34);
PAINTSPLASH_OFFSET(VectorDest02654C8C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(VectorDest02654C8C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(VectorDest02654C8C, mField0x8, 0x8);

static void initVectorFromGlobals_02654C8C(VectorDest02654C8C* self)
{
    PAINTSPLASH_FUNC(0x02654C8C, void, self);
    VectorSource02654C8C* source = gabi::at<VectorSource02654C8C>(0x10090000);
    f32 first = source->mFirst; f32 second = source->mSecond;
    self->mField0x8 = first; self->mField0x4 = second; self->mField0x0 = first;
}

VERIFY(0x02654C8C, initVectorFromGlobals_02654C8C);
