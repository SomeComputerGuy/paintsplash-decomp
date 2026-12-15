#include "paintsplash.h"

struct SingletonTarget02475808 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02475808, mField0x14, 0x14);

static void activateThirdSingletonAndMark_02475808(u32 entryR3)
{
    PAINTSPLASH_FUNC(0x02475808, void, entryR3);
    u32 context = gabi::call<u32>(0x0211E564, entryR3);
    context = gabi::call<u32>(0x02203570, context);
    gabi::call<void>(0x022124F0, gabi::load<u32>(0x100B5F54u), context);
    SingletonTarget02475808* target = gabi::call<SingletonTarget02475808*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x02475808, activateThirdSingletonAndMark_02475808);
