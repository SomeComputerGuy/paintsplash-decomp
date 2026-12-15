#include "paintsplash.h"

struct SingletonTarget0247576C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget0247576C, mField0x14, 0x14);

static void activateSecondSingletonAndMark_0247576C(u32 entryR3)
{
    PAINTSPLASH_FUNC(0x0247576C, void, entryR3);
    u32 context = gabi::call<u32>(0x0211E564, entryR3);
    context = gabi::call<u32>(0x02203570, context);
    gabi::call<void>(0x022124D0, gabi::load<u32>(0x100B5F54u), context);
    SingletonTarget0247576C* target = gabi::call<SingletonTarget0247576C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x0247576C, activateSecondSingletonAndMark_0247576C);
