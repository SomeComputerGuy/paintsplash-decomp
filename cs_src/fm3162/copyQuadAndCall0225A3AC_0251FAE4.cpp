#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0251FAE4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Quad0251FAE4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Singleton0251FAE4, mRegistered0x14, 0x14);

static void copyQuadAndCall0225A3AC_0251FAE4(Quad0251FAE4* self)
{
    PAINTSPLASH_FUNC(0x0251FAE4, void, self);
    gabi::Local<Quad0251FAE4> copy;
    *copy.get() = *self;
    u32 converted = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x0225A3AC, converted, 0x08000001u);
    Singleton0251FAE4* singleton = gabi::call<Singleton0251FAE4*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0251FAE4, copyQuadAndCall0225A3AC_0251FAE4);
