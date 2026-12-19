#include "paintsplash.h"
#include "Class_02590BEC.h"
#include "g_globals.h"

struct SingletonTarget02590BEC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02590BEC, mField0x14, 0x14);

static void callThroughHolder_02590BEC(Class_02590BEC* holder, u32 argument)
{
    PAINTSPLASH_FUNC(0x02590BEC, void, holder, argument);
    u32 inner = holder->field_0x0.get();
    if (inner != 0) {
        gabi::call<void>(0x02661604u, gabi::load<u32>(inner), argument);
    }
    SingletonTarget02590BEC* target = gabi::call<SingletonTarget02590BEC*>(0x0211CF98u, g_100B5F3C.get());
    target->mField0x14 = 1u;
}

VERIFY(0x02590BEC, callThroughHolder_02590BEC);
