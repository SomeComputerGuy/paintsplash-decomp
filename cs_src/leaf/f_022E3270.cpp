#include "paintsplash.h"

struct Self022E3270 {
    u8 _pad0x534[0x534];
    be<u32> mField0x534;
};

struct Pair022E3270 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Self022E3270, mField0x534, 0x534);
PAINTSPLASH_OFFSET(Pair022E3270, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Pair022E3270, mSecond0x4, 0x4);

static void f_022E3270(u32 unusedR3, Self022E3270* self)
{
    PAINTSPLASH_FUNC(0x022E3270, void, unusedR3, self);
    gabi::FrameLocal<Pair022E3270> local(8u);
    local->mSecond0x4 = gabi::ea(self);
    gabi::call<void>(0x022E2898, &local->mSecond0x4);
    gabi::call<void>(0x022EB010);
    u32 ret = gabi::call<u32>(0x02265370, self);
    u32 mask = (ret & 0x20u) ? 0u : (1u << (ret & 31u));
    if ((self->mField0x534 & mask) == 0) {
        return;
    }
    if (gabi::call<s32>(0x022EB514, self, ret, 0u) == 0) {
        return;
    }
    gabi::call<void>(0x02254674, gabi::ea(self) + 0xB70u);
}

VERIFY(0x022E3270, f_022E3270);
