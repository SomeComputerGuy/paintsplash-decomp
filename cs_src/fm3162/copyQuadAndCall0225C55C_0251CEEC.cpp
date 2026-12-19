#include "paintsplash.h"
#include "g_globals.h"

struct SingletoncopyQuadAndCall0225C55C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct QuadcopyQuadAndCall0225C55C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(SingletoncopyQuadAndCall0225C55C, mRegistered0x14, 0x14);

static void copyQuadAndCall0225C55C_0251CEEC(QuadcopyQuadAndCall0225C55C* self)
{
    PAINTSPLASH_FUNC(0x0251CEEC, void, self);
    SingletoncopyQuadAndCall0225C55C* singleton = gabi::call<SingletoncopyQuadAndCall0225C55C*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    gabi::Local<QuadcopyQuadAndCall0225C55C> copy;
    *copy.get() = *self;
    u32 converted = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x0225C55C, converted);
}

VERIFY(0x0251CEEC, copyQuadAndCall0225C55C_0251CEEC);
