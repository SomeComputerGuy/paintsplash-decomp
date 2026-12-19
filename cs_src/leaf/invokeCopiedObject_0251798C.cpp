#include "paintsplash.h"
#include "g_globals.h"

struct Quad0251798C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(Quad0251798C, 0x10);

struct Mark0251798C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Mark0251798C, mField0x14, 0x14);

static Mark0251798C* invokeCopiedObject_0251798C(Quad0251798C* self)
{
    PAINTSPLASH_FUNC(0x0251798C, Mark0251798C*, self);
    gabi::FrameLocal<Quad0251798C> local(8u);
    *local.get() = *self;
    u32 resolved = gabi::call<u32>(0x0226DBCCu, local.get());
    gabi::call<void>(0x02263CF0u, resolved);
    Mark0251798C* marked = gabi::call<Mark0251798C*>(0x0211CF98u, g_100B5F3C.get());
    marked->mField0x14 = 1u;
    return marked;
}

VERIFY(0x0251798C, invokeCopiedObject_0251798C);
