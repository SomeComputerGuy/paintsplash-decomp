#include "paintsplash.h"

struct SingletonTarget02571980 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02571980, mField0x14, 0x14);

static void markAndDispatch34_02571980()
{
    PAINTSPLASH_FUNC(0x02571980, void);
    SingletonTarget02571980* target = gabi::call<SingletonTarget02571980*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    u32 object;
    target->mField0x14 = 1u, object = gabi::load<u32>(0x100B5EDCu);
    u32 func = gabi::load<u32>(gabi::load<u32>(object) + 0x34u);
    gabi::call_ptr<void>(func, object);
}

VERIFY(0x02571980, markAndDispatch34_02571980);
