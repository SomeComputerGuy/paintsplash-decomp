#include "paintsplash.h"
#include "g_globals.h"

struct CopiedData02522B2C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_SIZE(CopiedData02522B2C, 0x10);
struct MarkTarget02522B2C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget02522B2C, mField0x14, 0x14);

static MarkTarget02522B2C* invokeCopiedObject02522B2C(CopiedData02522B2C* self)
{
    PAINTSPLASH_FUNC(0x02522B2C, MarkTarget02522B2C*, self);
    gabi::Local<CopiedData02522B2C> local;
    *local = *self;
    u32 resolved = gabi::call<u32>(0x0226DBCCu, local.get());
    gabi::call<void>(0x02268398u, resolved);
    auto* marked = gabi::call<MarkTarget02522B2C*>(0x0211CF98u, gabi::at<MarkTarget02522B2C>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x02522B2C, invokeCopiedObject02522B2C);
