#include "paintsplash.h"
#include "g_globals.h"

struct SingletoncopyQuadAndCall0226132C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct QuadcopyQuadAndCall0226132C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(SingletoncopyQuadAndCall0226132C, mRegistered0x14, 0x14);

static void copyQuadAndCall0226132C_0251D084(QuadcopyQuadAndCall0226132C* self)
{
    PAINTSPLASH_FUNC(0x0251D084, void, self);
    SingletoncopyQuadAndCall0226132C* singleton = gabi::call<SingletoncopyQuadAndCall0226132C*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    gabi::Local<QuadcopyQuadAndCall0226132C> copy;
    *copy.get() = *self;
    u32 converted = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x0226132C, converted);
}

VERIFY(0x0251D084, copyQuadAndCall0226132C_0251D084);
