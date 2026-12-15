#include "paintsplash.h"

struct Source02370D44 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

struct Destination02370D44 {
    u8 _pad0x48[0x48];
    be<f32> mFirst0x48;
    be<f32> mSecond0x4C;
    be<f32> mThird0x50;
};

PAINTSPLASH_OFFSET(Source02370D44, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Source02370D44, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Source02370D44, mThird0x8, 0x8);
PAINTSPLASH_OFFSET(Destination02370D44, mFirst0x48, 0x48);
PAINTSPLASH_OFFSET(Destination02370D44, mSecond0x4C, 0x4C);
PAINTSPLASH_OFFSET(Destination02370D44, mThird0x50, 0x50);

static void copyThreeFloatsToField0x48_02370D44(Destination02370D44* destination, Source02370D44* source)
{
    PAINTSPLASH_FUNC(0x02370D44, void, destination, source);
    destination->mFirst0x48 = source->mFirst0x0; destination->mSecond0x4C = source->mSecond0x4; destination->mThird0x50 = source->mThird0x8;
}

VERIFY(0x02370D44, copyThreeFloatsToField0x48_02370D44);
