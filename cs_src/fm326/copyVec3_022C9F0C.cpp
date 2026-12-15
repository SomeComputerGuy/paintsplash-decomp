#include "paintsplash.h"

struct Vec3Source022C9F0C {
    u8 _pad0x288[0x288];
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

struct Vec3Dest022C9F0C {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_OFFSET(Vec3Source022C9F0C, x, 0x288);
PAINTSPLASH_OFFSET(Vec3Source022C9F0C, y, 0x28C);
PAINTSPLASH_OFFSET(Vec3Source022C9F0C, z, 0x290);

static void copyVec3022C9F0C(Vec3Dest022C9F0C* dest, Vec3Source022C9F0C* src)
{
    PAINTSPLASH_FUNC(0x022C9F0C, void, dest, src);
    dest->x = src->x; dest->y = src->y; dest->z = src->z;
}

VERIFY(0x022C9F0C, copyVec3022C9F0C);
