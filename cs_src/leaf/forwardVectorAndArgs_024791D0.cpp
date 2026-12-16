#include "paintsplash.h"

struct Vec3_024791D0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3_024791D0, mX, 0x0);
PAINTSPLASH_OFFSET(Vec3_024791D0, mY, 0x4);
PAINTSPLASH_OFFSET(Vec3_024791D0, mZ, 0x8);

static void forwardVectorAndArgs_024791D0(u32 arg3, u32 arg4, u32 vectorAddress, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024791D0, void, arg3, arg4, vectorAddress, first, second, third);
    gabi::call<void>(0x024790A4u, arg3, arg4, gabi::at<Vec3_024791D0>(vectorAddress)->mX.get(), gabi::at<Vec3_024791D0>(vectorAddress)->mY.get(), gabi::at<Vec3_024791D0>(vectorAddress)->mZ.get(), first, second, third);
}

VERIFY(0x024791D0, forwardVectorAndArgs_024791D0);
