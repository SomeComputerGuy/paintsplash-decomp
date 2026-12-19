#include "paintsplash.h"
#include "g_globals.h"


struct Flag14Holder {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(Flag14Holder, mField0x14, 0x14);

struct OpaqueFirstBDE0 {
    u8 _opaque;
};

static OpaqueFirstBDE0* registerFirst0248BDE0()
{
    PAINTSPLASH_FUNC(0x0248BDE0, OpaqueFirstBDE0*);
    auto* first = gabi::call<OpaqueFirstBDE0*>(0x0212F194, g_100B5F40.get());
    auto* flagHolder = gabi::call<Flag14Holder*>(0x0211CF98, gabi::at<Flag14Holder>(g_100B5F3C.get()));
    flagHolder->mField0x14 = 1;
    return first;
}

VERIFY(0x0248BDE0, registerFirst0248BDE0);
