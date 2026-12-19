#include "paintsplash.h"
#include "Class_022C531C.h"

static void setSplashBottomH_022C531C(Class_022C531C* self)
{
    PAINTSPLASH_FUNC(0x022C531C, void, self);
    f32 y = gabi::call<f32>(0x02260AF4, self);
    self->mSplashPosY = y;
}

VERIFY(0x022C531C, setSplashBottomH_022C531C);
