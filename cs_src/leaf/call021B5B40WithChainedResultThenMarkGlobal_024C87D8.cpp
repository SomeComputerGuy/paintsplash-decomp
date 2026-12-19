#include "paintsplash.h"
#include "g_globals.h"

struct Holder024C87D8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024C87D8, mField0x14, 0x14);

static void call021B5B40WithChainedResultThenMarkGlobal_024C87D8(u8* self)
{
    PAINTSPLASH_FUNC(0x024C87D8, void, self);
    u32 result = gabi::call<u32>(0x02414A40, self);
    u32 next = gabi::call<u32>(0x021348B0, result);
    gabi::call<void>(0x021B5B40, next);
    auto* holder024C87D8 = gabi::call<Holder024C87D8*>(0x0211CF98, g_100B5F3C.get());
    holder024C87D8->mField0x14 = 1u;
}
VERIFY(0x024C87D8, call021B5B40WithChainedResultThenMarkGlobal_024C87D8);
