#include "paintsplash.h"
#include "g_globals.h"

struct Holder024C8860 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024C8860, mField0x14, 0x14);

static void call021B5750WithChainedResultThenMarkGlobal_024C8860(u8* self)
{
    PAINTSPLASH_FUNC(0x024C8860, void, self);
    u32 result = gabi::call<u32>(0x02414A40, self);
    u32 next = gabi::call<u32>(0x021348B0, result);
    gabi::call<void>(0x021B5750, next);
    auto* holder024C8860 = gabi::call<Holder024C8860*>(0x0211CF98, g_100B5F3C.get());
    holder024C8860->mField0x14 = 1u;
}
VERIFY(0x024C8860, call021B5750WithChainedResultThenMarkGlobal_024C8860);
