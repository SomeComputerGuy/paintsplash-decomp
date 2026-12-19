#include "paintsplash.h"
#include "g_globals.h"

struct InitFlag_0210E0D4 {
    be<s32> mFlag;
};

struct Vec4f_0210E0D4 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

static void initializeStaticVec4_0210E0D4()
{
    PAINTSPLASH_FUNC(0x0210E0D4, void);
    InitFlag_0210E0D4* flag = gabi::at<InitFlag_0210E0D4>(0x100D2298);
    if ((s32)flag->mFlag != 0) return;
    flag->mFlag = 1; Vec4f_0210E0D4* destination = gabi::at<Vec4f_0210E0D4>(0x100D2644); f32 first = g_1001395C.get(), second = g_100154C4.get();
    destination->mX = first, destination->mY = second, destination->mZ = second, destination->mW = first;
}

VERIFY(0x0210E0D4, initializeStaticVec4_0210E0D4);
