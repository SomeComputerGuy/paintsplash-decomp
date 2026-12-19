#include "paintsplash.h"
#include "g_globals.h"

struct Vec3f02325894 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3f02325894, mX, 0);
PAINTSPLASH_OFFSET(Vec3f02325894, mY, 4);
PAINTSPLASH_OFFSET(Vec3f02325894, mZ, 8);

static Vec3f02325894* allocVec3f_02325894(Vec3f02325894* value)
{
    PAINTSPLASH_FUNC(0x02325894, Vec3f02325894*, value);
    if (!value) {
        value = gabi::call<Vec3f02325894*>(0x02413DACu, 0x0Cu);
        if (!value) return value;
    }
    f32 component = g_1003773C.get();
    value->mX = value->mY = value->mZ = component;
    return value;
}

VERIFY(0x02325894, allocVec3f_02325894);
