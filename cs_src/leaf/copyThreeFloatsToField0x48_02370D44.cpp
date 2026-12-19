#include "paintsplash.h"
#include "Class_02370D44.h"

struct Source02370D44 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

PAINTSPLASH_OFFSET(Source02370D44, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Source02370D44, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Source02370D44, mThird0x8, 0x8);

static void copyThreeFloatsToField0x48_02370D44(Class_02370D44* destination, Source02370D44* source)
{
    PAINTSPLASH_FUNC(0x02370D44, void, destination, source);
    destination->mFirst0x48 = source->mFirst0x0; destination->mSecond0x4C = source->mSecond0x4; destination->mThird0x50 = source->mThird0x8;
}

VERIFY(0x02370D44, copyThreeFloatsToField0x48_02370D44);
