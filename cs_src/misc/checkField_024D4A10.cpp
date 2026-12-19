#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024D4A10 {
    u8 _opaque;
};

struct Flagged024D4A10 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024D4A10, mField0x14, 0x14);

static u32 checkField_024D4A10(Opaque024D4A10* self)
{
    PAINTSPLASH_FUNC(0x024D4A10, u32, self);
    u32 target = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    u32 matched = gabi::call<u32>(0x021B3578, target);
    Flagged024D4A10* flagged = gabi::call<Flagged024D4A10*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
    return matched != 0;
}

VERIFY(0x024D4A10, checkField_024D4A10);
