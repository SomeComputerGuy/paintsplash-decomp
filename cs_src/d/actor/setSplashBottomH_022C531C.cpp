#include "paintsplash.h"

struct SplashBottomH022C531C {
    u8 _pad0x0[0x9A0];
    be<f32> mSplashPosY;
};

PAINTSPLASH_OFFSET(SplashBottomH022C531C, mSplashPosY, 0x9A0);

static void setSplashBottomH_022C531C(SplashBottomH022C531C* self)
{
    PAINTSPLASH_FUNC(0x022C531C, void, self);
    f32 y = gabi::call<f32>(0x02260AF4, self);
    self->mSplashPosY = y;
}

VERIFY(0x022C531C, setSplashBottomH_022C531C);
