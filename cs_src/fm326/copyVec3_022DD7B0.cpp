#include "paintsplash.h"

struct Vec3Source022DD7B0 {
    u8 _pad0x288[0x288];
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

struct Vec3Dest022DD7B0 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_OFFSET(Vec3Source022DD7B0, x, 0x288);
PAINTSPLASH_OFFSET(Vec3Source022DD7B0, y, 0x28C);
PAINTSPLASH_OFFSET(Vec3Source022DD7B0, z, 0x290);

static void copyVec3022DD7B0(Vec3Dest022DD7B0* dest, Vec3Source022DD7B0* src)
{
    PAINTSPLASH_FUNC(0x022DD7B0, void, dest, src);
    dest->x = src->x; dest->y = src->y; dest->z = src->z;
}

VERIFY(0x022DD7B0, copyVec3022DD7B0);
