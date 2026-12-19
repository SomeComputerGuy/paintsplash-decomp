#include "paintsplash.h"
#include "Class_02654C8C.h"

struct VectorSource02654C8C {
    u8 _pad0x4A30[0x4A30];
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(VectorSource02654C8C, mFirst, 0x4A30);
PAINTSPLASH_OFFSET(VectorSource02654C8C, mSecond, 0x4A34);

static void initVectorFromGlobals_02654C8C(Class_02654C8C* self)
{
    PAINTSPLASH_FUNC(0x02654C8C, void, self);
    VectorSource02654C8C* source = gabi::at<VectorSource02654C8C>(0x10090000);
    f32 first = source->mFirst; f32 second = source->mSecond;
    self->field_0x8 = first; self->field_0x4 = second; self->field_0x0 = first;
}

VERIFY(0x02654C8C, initVectorFromGlobals_02654C8C);
