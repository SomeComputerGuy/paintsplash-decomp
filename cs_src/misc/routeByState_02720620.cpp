#include "paintsplash.h"

struct RouteSub02720620 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct RouteObject02720620 {
    u8 _pad0x48[0x48];
    gptr<RouteSub02720620> mSub0x48;
    u8 _pad0x4C[0x60 - 0x4C];
    be<u32> mField0x60;
};

PAINTSPLASH_OFFSET(RouteSub02720620, mField0x18, 0x18);
PAINTSPLASH_OFFSET(RouteObject02720620, mSub0x48, 0x48);
PAINTSPLASH_OFFSET(RouteObject02720620, mField0x60, 0x60);

static u32 routeByState_02720620(RouteObject02720620* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02720620, u32, self, argument);
    u32 result = gabi::call<u32>(0x0272048C, self, argument);
    if (result == 0u) {
        gabi::call<u32>(0x02719BAC, (u32)self->mField0x60, argument, 0u);
        return 0;
    }
    RouteSub02720620* sub = self->mSub0x48.get();
    u32 value = sub->mField0x18;
    if (value == 0u) {
        gabi::call<u32>(0x027204D4, self, argument);
    }
    return 0;
}

VERIFY(0x02720620, routeByState_02720620);
