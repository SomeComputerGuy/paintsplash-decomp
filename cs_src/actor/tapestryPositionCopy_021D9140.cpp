#include "paintsplash.h"

struct Vec3021D9140 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_SIZE(Vec3021D9140, 12);
PAINTSPLASH_OFFSET(Vec3021D9140, y, 4);
PAINTSPLASH_OFFSET(Vec3021D9140, z, 8);

static Vec3021D9140* tapestryPositionCopy021D9140(Vec3021D9140* self, Vec3021D9140* other)
{
    PAINTSPLASH_FUNC(0x021D9140, Vec3021D9140*, self, other);
    if (!self) self = gabi::at<Vec3021D9140>(gabi::call<u32>(0x02413DAC, 12u));
    if (self) {
        self->x = other->x, self->y = other->y, self->z = other->z;
    }
    return self;
}

VERIFY(0x021D9140, tapestryPositionCopy021D9140);
