#include "paintsplash.h"

struct SingletonTarget02571938 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02571938, mField0x14, 0x14);

static void markAndDispatch2C_02571938()
{
    PAINTSPLASH_FUNC(0x02571938, void);
    SingletonTarget02571938* target = gabi::call<SingletonTarget02571938*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    u32 object;
    target->mField0x14 = 1u, object = gabi::load<u32>(0x100B5EDCu);
    u32 func = gabi::load<u32>(gabi::load<u32>(object) + 0x2Cu);
    gabi::call_ptr<void>(func, object);
}

VERIFY(0x02571938, markAndDispatch2C_02571938);
