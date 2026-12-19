#include "paintsplash.h"
#include "g_globals.h"

struct CopiedData025212B0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_SIZE(CopiedData025212B0, 0x10);
struct MarkTarget025212B0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget025212B0, mField0x14, 0x14);

static MarkTarget025212B0* invokeCopiedObject025212B0(CopiedData025212B0* self)
{
    PAINTSPLASH_FUNC(0x025212B0, MarkTarget025212B0*, self);
    gabi::Local<CopiedData025212B0> local;
    *local = *self;
    u32 resolved = gabi::call<u32>(0x0226DBCCu, local.get());
    gabi::call<void>(0x0226097Cu, resolved);
    auto* marked = gabi::call<MarkTarget025212B0*>(0x0211CF98u, gabi::at<MarkTarget025212B0>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x025212B0, invokeCopiedObject025212B0);
