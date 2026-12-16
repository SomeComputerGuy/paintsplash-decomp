#include "paintsplash.h"

struct FlagHolder02482968 {
    u8 _pad0x0[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlagHolder02482968, mFlag, 0x14);

PAINTSPLASH_OPAQUE(Obj02482968);

static void isGF_02482968(Obj02482968* self)
{
    PAINTSPLASH_FUNC(0x02482968, void, self);
    FlagHolder02482968* holder = gabi::at<FlagHolder02482968>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    holder->mFlag = 1;
    u32 value = gabi::call<u32>(0x0211E564, self);
    gabi::call<u32>(0x0222199C, gabi::load<u32>(0x100B5F58u), value);
}

VERIFY(0x02482968, isGF_02482968);
