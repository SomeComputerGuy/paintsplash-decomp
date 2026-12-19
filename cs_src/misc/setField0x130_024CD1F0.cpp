#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024CD1F0 {
    u8 _opaque;
};

struct Target024CD1F0 {
    u8 _pad0x130[0x130];
    be<f32> mField0x130;
};

PAINTSPLASH_OFFSET(Target024CD1F0, mField0x130, 0x130);

struct Flagged024CD1F0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024CD1F0, mField0x14, 0x14);

static void setField0x130_024CD1F0(Opaque024CD1F0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024CD1F0, void, self, value);
    Target024CD1F0* target = gabi::call<Target024CD1F0*>(0x021348B0, gabi::call<Target024CD1F0*>(0x02414A40, self));
    target->mField0x130 = value;
    Flagged024CD1F0* flagged = gabi::call<Flagged024CD1F0*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
}

VERIFY(0x024CD1F0, setField0x130_024CD1F0);
