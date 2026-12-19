#include "paintsplash.h"
#include "g_globals.h"

struct Vec3f023189A0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3f023189A0, mX, 0);
PAINTSPLASH_OFFSET(Vec3f023189A0, mY, 4);
PAINTSPLASH_OFFSET(Vec3f023189A0, mZ, 8);

static Vec3f023189A0* allocVec3f_023189A0(Vec3f023189A0* value)
{
    PAINTSPLASH_FUNC(0x023189A0, Vec3f023189A0*, value);
    if (!value) {
        value = gabi::call<Vec3f023189A0*>(0x02413DACu, 0x0Cu);
        if (!value) return value;
    }
    f32 component = g_10036DF0.get();
    value->mX = value->mY = value->mZ = component;
    return value;
}

VERIFY(0x023189A0, allocVec3f_023189A0);
