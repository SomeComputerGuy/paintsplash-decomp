#include "paintsplash.h"
#include "g_globals.h"


struct Holder02479B70 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder02479B70, mField0x14, 0x14);

struct Object02479B70 {
    u8 _opaque;
};

static void runPair02479B70(Object02479B70* self, u32 other)
{
    PAINTSPLASH_FUNC(0x02479B70, void, self, other);
    u32 first = gabi::call<u32>(0x0211E564u, other);
    gabi::call<void>(0x025A2558u, first, self);
    Holder02479B70* holder = gabi::at<Holder02479B70>(gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    holder->mField0x14 = 1u;

}

VERIFY(0x02479B70, runPair02479B70);
