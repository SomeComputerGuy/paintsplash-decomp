#include "paintsplash.h"

struct Obj02489AA0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Self02489AA0 {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

PAINTSPLASH_OFFSET(Obj02489AA0, mField0x14, 0x14);

static u32 loadSingleton02489AA0()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 checkPairNotEmpty02489AA0(Self02489AA0* self)
{
    PAINTSPLASH_FUNC(0x02489AA0, u32, self);
    Obj02489AA0* obj = gabi::at<Obj02489AA0>(gabi::call<u32>(0x0211CF98, loadSingleton02489AA0()));
    obj->mField0x14 = 1u;
    if ((self->mFirst0x00 | self->mSecond0x04) == 0) {
        return 0u;
    }
    u32 result = gabi::call<u32>(0x02414A40, self);
    return result == 0 ? 0u : 1u;
}

VERIFY(0x02489AA0, checkPairNotEmpty02489AA0);
