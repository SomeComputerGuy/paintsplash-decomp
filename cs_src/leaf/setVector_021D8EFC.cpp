#include "paintsplash.h"

struct Vec3021D8EFC {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec3021D8EFC, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Vec3021D8EFC, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec3021D8EFC, mZ0x8, 0x8);
PAINTSPLASH_SIZE(Vec3021D8EFC, 0xC);

static Vec3021D8EFC* setVector021D8EFC(Vec3021D8EFC* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021D8EFC, Vec3021D8EFC*, self, x, y, z);
    if (self == nullptr) {
        self = gabi::at<Vec3021D8EFC>(gabi::call<u32>(0x02413DAC, 0xCu));
        if (self == nullptr) {
            return self;
        }
    }
    self->mY0x4 = y, self->mX0x0 = x, self->mZ0x8 = z;
    return self;
}

VERIFY(0x021D8EFC, setVector021D8EFC);
