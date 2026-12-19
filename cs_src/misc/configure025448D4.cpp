#include "paintsplash.h"
#include "g_globals.h"

struct Opaque025448D4 {
    u8 _opaque;
};

struct Flagged025448D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged025448D4, mField0x14, 0x14);

static void configure_025448D4(Opaque025448D4* self)
{
    PAINTSPLASH_FUNC(0x025448D4, void, self);
    u32 target = gabi::call<u32>(0x023D54A0, self);
    gabi::call<void>(0x024127B4, target, 0xEF073A4Bu, 0x3764C1FEu, 0x79EF2BD1u, 0xBD59AFC2u);
    Flagged025448D4* flagged = gabi::call<Flagged025448D4*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
}

VERIFY(0x025448D4, configure_025448D4);
