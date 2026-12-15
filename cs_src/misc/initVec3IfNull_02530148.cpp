#include "paintsplash.h"

struct Vec302530148 {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
};

PAINTSPLASH_OFFSET(Vec302530148, mFirst, 0x0);
PAINTSPLASH_OFFSET(Vec302530148, mSecond, 0x4);
PAINTSPLASH_OFFSET(Vec302530148, mThird, 0x8);

static u32 initVec3IfNull02530148(u32 self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02530148, u32, self, first, second, third);
    if ((s32)self == 0) {
        self = gabi::call<u32>(0x02413DAC, 12u);
        if ((s32)self == 0)
            return self;
    }
    Vec302530148* vec = gabi::at<Vec302530148>(self);
    vec->mSecond = second; vec->mFirst = first; vec->mThird = third;
    return self;
}

VERIFY(0x02530148, initVec3IfNull02530148);
