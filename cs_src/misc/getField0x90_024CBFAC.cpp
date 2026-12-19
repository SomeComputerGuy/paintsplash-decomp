#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024CBFAC {
    u8 _opaque;
};

struct Target024CBFAC {
    u8 _pad0x90[0x90];
    be<f32> mField0x90;
};

PAINTSPLASH_OFFSET(Target024CBFAC, mField0x90, 0x90);

struct Flagged024CBFAC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024CBFAC, mField0x14, 0x14);

static f32 getField0x90_024CBFAC(Opaque024CBFAC* self)
{
    PAINTSPLASH_FUNC(0x024CBFAC, f32, self);
    Target024CBFAC* target = gabi::call<Target024CBFAC*>(0x021348B0, gabi::call<Target024CBFAC*>(0x02414A40, self));
    f32 result = target->mField0x90;
    Flagged024CBFAC* flagged = gabi::call<Flagged024CBFAC*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
    return result;
}

VERIFY(0x024CBFAC, getField0x90_024CBFAC);
