#include "paintsplash.h"
#include "g_globals.h"

struct CopiedData02521310 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_SIZE(CopiedData02521310, 0x10);
struct MarkTarget02521310 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget02521310, mField0x14, 0x14);

static MarkTarget02521310* invokeCopiedObject02521310(CopiedData02521310* self)
{
    PAINTSPLASH_FUNC(0x02521310, MarkTarget02521310*, self);
    gabi::Local<CopiedData02521310> local;
    *local = *self;
    u32 resolved = gabi::call<u32>(0x0226DBCCu, local.get());
    gabi::call<void>(0x02260984u, resolved);
    auto* marked = gabi::call<MarkTarget02521310*>(0x0211CF98u, gabi::at<MarkTarget02521310>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x02521310, invokeCopiedObject02521310);
