#include "paintsplash.h"
#include "g_globals.h"

struct SingletonTarget025718F0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget025718F0, mField0x14, 0x14);

static void markAndDispatch24_025718F0()
{
    PAINTSPLASH_FUNC(0x025718F0, void);
    SingletonTarget025718F0* target = gabi::call<SingletonTarget025718F0*>(0x0211CF98u, g_100B5F3C.get());
    u32 object;
    target->mField0x14 = 1u, object = g_100B5EDC.get();
    u32 func = gabi::load<u32>(gabi::load<u32>(object) + 0x24u);
    gabi::call_ptr<void>(func, object);
}

VERIFY(0x025718F0, markAndDispatch24_025718F0);
