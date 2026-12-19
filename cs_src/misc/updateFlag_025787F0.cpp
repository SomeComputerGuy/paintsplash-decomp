#include "paintsplash.h"
#include "g_globals.h"

struct Obj025787F0 {
    u8 _opaque;
};

struct Flagged025787F0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged025787F0, mField0x14, 0x14);

static void updateFlag_025787F0(Obj025787F0* argument)
{
    PAINTSPLASH_FUNC(0x025787F0, void, argument);
    Obj025787F0* object = gabi::call<Obj025787F0*>(0x0226DBCC, argument);
    u32 value = gabi::call<u32>(0x02317CEC, object);
    gabi::at<Flagged025787F0>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = value ^ 1u;
}

VERIFY(0x025787F0, updateFlag_025787F0);
