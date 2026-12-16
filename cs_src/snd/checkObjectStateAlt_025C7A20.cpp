#include "paintsplash.h"

struct StateEntry025C7A20 {
    u8 _pad0x0[0x258];
    be<u32> mField0x258;
};

PAINTSPLASH_OFFSET(StateEntry025C7A20, mField0x258, 0x258);

static void checkObjectStateAlt_025C7A20(StateEntry025C7A20* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x025C7A20, void, obj, arg2);
    u32 res = gabi::call<u32>(0x025C3888, obj, arg2);
    if ((res & 0x40000000u) != 0) {
        u32 inner = gabi::call<u32>(0x02215910, res, 0u);
        gabi::call<void>(0x025A14D0, obj->mField0x258.get(), gabi::load<u32>(inner + 8u));
    }
}

VERIFY(0x025C7A20, checkObjectStateAlt_025C7A20);
