#include "paintsplash.h"

struct SingletonTarget02590BEC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02590BEC, mField0x14, 0x14);

static void callThroughHolder_02590BEC(u32 holder, u32 argument)
{
    PAINTSPLASH_FUNC(0x02590BEC, void, holder, argument);
    u32 inner = gabi::load<u32>(holder);
    if (inner != 0) {
        gabi::call<void>(0x02661604u, gabi::load<u32>(inner), argument);
    }
    SingletonTarget02590BEC* target = gabi::call<SingletonTarget02590BEC*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x02590BEC, callThroughHolder_02590BEC);
