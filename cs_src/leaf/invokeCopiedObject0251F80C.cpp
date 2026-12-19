#include "paintsplash.h"
#include "g_globals.h"

struct CopiedData0251F80C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_SIZE(CopiedData0251F80C, 0x10);
struct MarkTarget0251F80C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget0251F80C, mField0x14, 0x14);

static MarkTarget0251F80C* invokeCopiedObject0251F80C(CopiedData0251F80C* self)
{
    PAINTSPLASH_FUNC(0x0251F80C, MarkTarget0251F80C*, self);
    gabi::Local<CopiedData0251F80C> local;
    *local = *self;
    u32 resolved = gabi::call<u32>(0x0226DBCCu, local.get());
    gabi::call<void>(0x02263A50u, resolved);
    auto* marked = gabi::call<MarkTarget0251F80C*>(0x0211CF98u, gabi::at<MarkTarget0251F80C>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x0251F80C, invokeCopiedObject0251F80C);
