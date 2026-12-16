#include "paintsplash.h"

struct StateObj025C79D0 {
    be<u32> mField0x0;
};

struct StateEntry025C79D0 {
    u8 _pad0x0[0x258];
    be<u32> mField0x258;
};

PAINTSPLASH_OFFSET(StateEntry025C79D0, mField0x258, 0x258);
PAINTSPLASH_OFFSET(StateObj025C79D0, mField0x0, 0x0);

static void checkObjectState_025C79D0(StateEntry025C79D0* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x025C79D0, void, obj, arg2);
    u32 res = gabi::call<u32>(0x025C3888, obj, arg2);
    if ((res & 0x40000000u) != 0) {
        u32 inner = gabi::call<u32>(0x02215910, res, 0u);
        gabi::call<void>(0x025A13A0, obj->mField0x258.get(), gabi::load<u32>(inner + 8u));
    }
}

VERIFY(0x025C79D0, checkObjectState_025C79D0);
