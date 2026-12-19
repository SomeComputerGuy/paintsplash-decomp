#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024C7CBC {
    u8 _opaque;
};

struct Element024C7CBC {
    u8 _opaque;
};

struct Flagged024C7CBC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024C7CBC, mField0x14, 0x14);

static Element024C7CBC* elementAt_024C7CBC(Opaque024C7CBC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x024C7CBC, Element024C7CBC*, self, index);
    u32 target = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    Flagged024C7CBC* flagged = gabi::call<Flagged024C7CBC*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
    return gabi::at<Element024C7CBC>(target + 0x3260u + (index << 4));
}

VERIFY(0x024C7CBC, elementAt_024C7CBC);
