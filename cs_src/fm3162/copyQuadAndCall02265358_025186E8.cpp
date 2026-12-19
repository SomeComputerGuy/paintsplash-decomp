#include "paintsplash.h"
#include "g_globals.h"

struct SingletoncopyQuadAndCall02265358 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct QuadcopyQuadAndCall02265358 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(SingletoncopyQuadAndCall02265358, mRegistered0x14, 0x14);

static void copyQuadAndCall02265358_025186E8(QuadcopyQuadAndCall02265358* self)
{
    PAINTSPLASH_FUNC(0x025186E8, void, self);
    SingletoncopyQuadAndCall02265358* singleton = gabi::call<SingletoncopyQuadAndCall02265358*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    gabi::Local<QuadcopyQuadAndCall02265358> copy;
    *copy.get() = *self;
    u32 converted = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x02265358, converted);
}

VERIFY(0x025186E8, copyQuadAndCall02265358_025186E8);
