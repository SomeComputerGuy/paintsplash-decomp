#include "paintsplash.h"

struct Vec3u0235F654 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

struct Output0235F654 {
    Vec3u0235F654 mFirst0x00;
    Vec3u0235F654 mSecond0x0C;
    Vec3u0235F654 mThird0x18;
};

PAINTSPLASH_OFFSET(Output0235F654, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(Output0235F654, mSecond0x0C, 0x0C);
PAINTSPLASH_OFFSET(Output0235F654, mThird0x18, 0x18);

static void f_0235F654(Output0235F654* out, Vec3u0235F654* first, Vec3u0235F654* second, Vec3u0235F654* third)
{
    PAINTSPLASH_FUNC(0x0235F654, void, out, first, second, third);
    out->mSecond0x0C.mX = third->mX; out->mSecond0x0C.mY = third->mY; out->mSecond0x0C.mZ = third->mZ; out->mThird0x18.mX = second->mX; out->mThird0x18.mY = second->mY; out->mThird0x18.mZ = second->mZ; out->mFirst0x00.mX = first->mX; out->mFirst0x00.mY = first->mY; out->mFirst0x00.mZ = first->mZ;
    gabi::call<void>(0x0235E318, out, 0u);
}

VERIFY(0x0235F654, f_0235F654);
