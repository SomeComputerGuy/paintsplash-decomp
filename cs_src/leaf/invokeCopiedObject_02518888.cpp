#include "paintsplash.h"
#include "g_globals.h"

struct Quad02518888 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(Quad02518888, 0x10);

struct Mark02518888 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Mark02518888, mField0x14, 0x14);

static Mark02518888* invokeCopiedObject_02518888(Quad02518888* self)
{
    PAINTSPLASH_FUNC(0x02518888, Mark02518888*, self);
    gabi::FrameLocal<Quad02518888> local(8u);
    *local.get() = *self;
    u32 resolved = gabi::call<u32>(0x0226DBCCu, local.get());
    gabi::call<void>(0x022679B8u, resolved);
    Mark02518888* marked = gabi::call<Mark02518888*>(0x0211CF98u, g_100B5F3C.get());
    marked->mField0x14 = 1u;
    return marked;
}

VERIFY(0x02518888, invokeCopiedObject_02518888);
