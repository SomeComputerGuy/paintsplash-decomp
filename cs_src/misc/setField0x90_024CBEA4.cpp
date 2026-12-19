#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024CBEA4 {
    u8 _opaque;
};

struct Target024CBEA4 {
    u8 _pad0x90[0x90];
    be<f32> mField0x90;
};

PAINTSPLASH_OFFSET(Target024CBEA4, mField0x90, 0x90);

struct Flagged024CBEA4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024CBEA4, mField0x14, 0x14);

static void setField0x90_024CBEA4(Opaque024CBEA4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024CBEA4, void, self, value);
    Target024CBEA4* target = gabi::call<Target024CBEA4*>(0x021348B0, gabi::call<Target024CBEA4*>(0x02414A40, self));
    target->mField0x90 = value;
    Flagged024CBEA4* flagged = gabi::call<Flagged024CBEA4*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
}

VERIFY(0x024CBEA4, setField0x90_024CBEA4);
