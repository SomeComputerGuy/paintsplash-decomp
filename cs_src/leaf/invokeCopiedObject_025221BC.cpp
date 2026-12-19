#include "paintsplash.h"
#include "g_globals.h"

struct Quad025221BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(Quad025221BC, 0x10);

struct Mark025221BC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Mark025221BC, mField0x14, 0x14);

static Mark025221BC* invokeCopiedObject_025221BC(Quad025221BC* self)
{
    PAINTSPLASH_FUNC(0x025221BC, Mark025221BC*, self);
    gabi::FrameLocal<Quad025221BC> local(8u);
    *local.get() = *self;
    u32 resolved = gabi::call<u32>(0x0226DBCCu, local.get());
    gabi::call<void>(0x02513278u, resolved);
    Mark025221BC* marked = gabi::call<Mark025221BC*>(0x0211CF98u, g_100B5F3C.get());
    marked->mField0x14 = 1u;
    return marked;
}

VERIFY(0x025221BC, invokeCopiedObject_025221BC);
