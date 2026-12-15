#include "paintsplash.h"

struct Vec3Source022E1E04 {
    u8 _pad0x288[0x288];
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

struct Vec3Dest022E1E04 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_OFFSET(Vec3Source022E1E04, x, 0x288);
PAINTSPLASH_OFFSET(Vec3Source022E1E04, y, 0x28C);
PAINTSPLASH_OFFSET(Vec3Source022E1E04, z, 0x290);

static void copyVec3022E1E04(Vec3Dest022E1E04* dest, Vec3Source022E1E04* src)
{
    PAINTSPLASH_FUNC(0x022E1E04, void, dest, src);
    dest->x = src->x; dest->y = src->y; dest->z = src->z;
}

VERIFY(0x022E1E04, copyVec3022E1E04);
