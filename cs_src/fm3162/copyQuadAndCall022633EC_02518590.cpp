#include "paintsplash.h"

struct SingletoncopyQuadAndCall022633EC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct QuadcopyQuadAndCall022633EC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(SingletoncopyQuadAndCall022633EC, mRegistered0x14, 0x14);

static void copyQuadAndCall022633EC_02518590(QuadcopyQuadAndCall022633EC* self)
{
    PAINTSPLASH_FUNC(0x02518590, void, self);
    SingletoncopyQuadAndCall022633EC* singleton = gabi::call<SingletoncopyQuadAndCall022633EC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
    gabi::Local<QuadcopyQuadAndCall022633EC> copy;
    *copy.get() = *self;
    u32 converted = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x022633EC, converted);
}

VERIFY(0x02518590, copyQuadAndCall022633EC_02518590);
