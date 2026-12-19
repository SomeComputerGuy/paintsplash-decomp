#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024D511C {
    u8 _opaque;
};

struct Inner024D511C {
    u8 _pad0x6C[0x6C];
    be<u32> mFunc0x6C;
};

struct Target024D511C {
    u8 _pad0x4[0x4];
    gptr<Inner024D511C> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner024D511C, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(Target024D511C, mInner0x4, 0x4);

struct Flagged024D511C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024D511C, mField0x14, 0x14);

static void callVirtual0x6C_024D511C(Opaque024D511C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x024D511C, void, self, argument);
    Target024D511C* target = gabi::at<Target024D511C>(gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self)));
    gabi::call_ptr<void>(target->mInner0x4->mFunc0x6C, target, argument);
    Flagged024D511C* flagged = gabi::call<Flagged024D511C*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
}

VERIFY(0x024D511C, callVirtual0x6C_024D511C);
