#include "paintsplash.h"
#include "g_globals.h"

struct CopiedData0251FBB0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_SIZE(CopiedData0251FBB0, 0x10);
struct MarkTarget0251FBB0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget0251FBB0, mField0x14, 0x14);

static MarkTarget0251FBB0* invokeCopiedObject0251FBB0(CopiedData0251FBB0* self)
{
    PAINTSPLASH_FUNC(0x0251FBB0, MarkTarget0251FBB0*, self);
    gabi::Local<CopiedData0251FBB0> local;
    *local = *self;
    u32 resolved = gabi::call<u32>(0x0226DBCCu, local.get());
    gabi::call<void>(0x02265A88u, resolved);
    auto* marked = gabi::call<MarkTarget0251FBB0*>(0x0211CF98u, gabi::at<MarkTarget0251FBB0>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x0251FBB0, invokeCopiedObject0251FBB0);
