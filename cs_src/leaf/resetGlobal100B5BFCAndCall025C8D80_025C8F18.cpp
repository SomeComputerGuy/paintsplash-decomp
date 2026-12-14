#include "paintsplash.h"

struct Globals100B025C8F18 {
    u8 _pad0x5BFC[0x5BFC];
    be<u32> mField0x5BFC;
};

struct Opaque025C8F18 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Globals100B025C8F18, mField0x5BFC, 0x5BFC);

static u32 resetGlobal100B5BFCAndCall025C8D80_025C8F18(Opaque025C8F18* self)
{
    PAINTSPLASH_FUNC(0x025C8F18, u32, self);
    gabi::at<Globals100B025C8F18>(0x100B0000)->mField0x5BFC = 0u;
    return gabi::call<u32>(0x025C8D80, self);
}

VERIFY(0x025C8F18, resetGlobal100B5BFCAndCall025C8D80_025C8F18);
