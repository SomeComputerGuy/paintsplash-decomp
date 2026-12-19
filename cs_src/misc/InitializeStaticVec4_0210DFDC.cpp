#include "paintsplash.h"
#include "g_globals.h"

struct InitFlag_0210DFDC {
    be<s32> mFlag;
};

struct Vec4f_0210DFDC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

static void initializeStaticVec4_0210DFDC()
{
    PAINTSPLASH_FUNC(0x0210DFDC, void);
    InitFlag_0210DFDC* flag = gabi::at<InitFlag_0210DFDC>(0x100D2294);
    if ((s32)flag->mFlag != 0) return;
    flag->mFlag = 1; Vec4f_0210DFDC* destination = gabi::at<Vec4f_0210DFDC>(0x100D2634); f32 first = g_1001395C.get(), second = g_100154C4.get();
    destination->mX = second, destination->mY = second, destination->mZ = second, destination->mW = first;
}

VERIFY(0x0210DFDC, initializeStaticVec4_0210DFDC);
