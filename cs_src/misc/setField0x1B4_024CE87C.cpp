#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024CE87C {
    u8 _opaque;
};

struct Target024CE87C {
    u8 _pad0x1B4[0x1B4];
    be<f32> mField0x1B4;
};

PAINTSPLASH_OFFSET(Target024CE87C, mField0x1B4, 0x1B4);

struct Flagged024CE87C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024CE87C, mField0x14, 0x14);

static void setField0x1B4_024CE87C(Opaque024CE87C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024CE87C, void, self, value);
    Target024CE87C* target = gabi::call<Target024CE87C*>(0x021348B0, gabi::call<Target024CE87C*>(0x02414A40, self));
    target->mField0x1B4 = value;
    Flagged024CE87C* flagged = gabi::call<Flagged024CE87C*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
}

VERIFY(0x024CE87C, setField0x1B4_024CE87C);
