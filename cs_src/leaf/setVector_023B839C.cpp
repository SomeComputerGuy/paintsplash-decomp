#include "paintsplash.h"

struct Vec3023B839C {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec3023B839C, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Vec3023B839C, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec3023B839C, mZ0x8, 0x8);
PAINTSPLASH_SIZE(Vec3023B839C, 0xC);

static Vec3023B839C* setVector023B839C(Vec3023B839C* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x023B839C, Vec3023B839C*, self, x, y, z);
    if (self == nullptr) {
        self = gabi::at<Vec3023B839C>(gabi::call<u32>(0x02413DAC, 0xCu));
        if (self == nullptr) {
            return self;
        }
    }
    self->mY0x4 = y, self->mX0x0 = x, self->mZ0x8 = z;
    return self;
}

VERIFY(0x023B839C, setVector023B839C);
