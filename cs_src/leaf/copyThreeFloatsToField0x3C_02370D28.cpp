#include "paintsplash.h"

struct Source02370D28 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

struct Destination02370D28 {
    u8 _pad0x3C[0x3C];
    be<f32> mFirst0x3C;
    be<f32> mSecond0x40;
    be<f32> mThird0x44;
};

PAINTSPLASH_OFFSET(Source02370D28, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Source02370D28, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Source02370D28, mThird0x8, 0x8);
PAINTSPLASH_OFFSET(Destination02370D28, mFirst0x3C, 0x3C);
PAINTSPLASH_OFFSET(Destination02370D28, mSecond0x40, 0x40);
PAINTSPLASH_OFFSET(Destination02370D28, mThird0x44, 0x44);

static void copyThreeFloatsToField0x3C_02370D28(Destination02370D28* destination, Source02370D28* source)
{
    PAINTSPLASH_FUNC(0x02370D28, void, destination, source);
    destination->mFirst0x3C = source->mFirst0x0; destination->mSecond0x40 = source->mSecond0x4; destination->mThird0x44 = source->mThird0x8;
}

VERIFY(0x02370D28, copyThreeFloatsToField0x3C_02370D28);
