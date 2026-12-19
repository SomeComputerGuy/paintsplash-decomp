#include "paintsplash.h"
#include "g_globals.h"

struct Obj0255C7AC {
    u8 _pad0x9A8[0x9A8];
    be<u32> mField0x9A8;
};

PAINTSPLASH_OFFSET(Obj0255C7AC, mField0x9A8, 0x9A8);

struct Flagged0255C7AC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged0255C7AC, mField0x14, 0x14);

static u32 getField0x9A8_0255C7AC(Obj0255C7AC* argument)
{
    PAINTSPLASH_FUNC(0x0255C7AC, u32, argument);
    Obj0255C7AC* object = gabi::call<Obj0255C7AC*>(0x0226DBCC, argument);
    gabi::at<Flagged0255C7AC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
    return object->mField0x9A8;
}

VERIFY(0x0255C7AC, getField0x9A8_0255C7AC);
