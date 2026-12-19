#include "paintsplash.h"
#include "g_globals.h"

struct Holder024C889C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024C889C, mField0x14, 0x14);

static void call021B5728WithChainedResultThenMarkGlobal_024C889C(u8* self)
{
    PAINTSPLASH_FUNC(0x024C889C, void, self);
    u32 result = gabi::call<u32>(0x02414A40, self);
    u32 next = gabi::call<u32>(0x021348B0, result);
    gabi::call<void>(0x021B5728, next);
    auto* holder024C889C = gabi::call<Holder024C889C*>(0x0211CF98, g_100B5F3C.get());
    holder024C889C->mField0x14 = 1u;
}
VERIFY(0x024C889C, call021B5728WithChainedResultThenMarkGlobal_024C889C);
