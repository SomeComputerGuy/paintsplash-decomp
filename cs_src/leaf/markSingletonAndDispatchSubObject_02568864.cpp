#include "paintsplash.h"
#include "g_globals.h"

struct SingletonTarget02568864 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02568864, mField0x14, 0x14);

static void markSingletonAndDispatchSubObject_02568864(u32 entryR3)
{
    PAINTSPLASH_FUNC(0x02568864, void, entryR3);
    u32 self = gabi::call<u32>(0x0226DBCC, entryR3);
    SingletonTarget02568864* target = gabi::call<SingletonTarget02568864*>(0x0211CF98, g_100B5F3C.get());
    target->mField0x14 = 1u; gabi::call<void>(0x022545B4, gabi::at<u8>(self + 0xB70u));
}

VERIFY(0x02568864, markSingletonAndDispatchSubObject_02568864);
