#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024C09CC {
    u8 _opaque;
};

struct Flagged024C09CC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024C09CC, mField0x14, 0x14);

static void applyFloat_024C09CC(Opaque024C09CC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024C09CC, void, self, value);
    u32 target = gabi::call<u32>(0x02135090, gabi::call<u32>(0x02414A40, self));
    gabi::call<void>(0x02146438, target, value);
    Flagged024C09CC* flagged = gabi::call<Flagged024C09CC*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
}

VERIFY(0x024C09CC, applyFloat_024C09CC);
