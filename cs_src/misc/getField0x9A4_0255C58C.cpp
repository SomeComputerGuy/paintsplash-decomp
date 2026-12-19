#include "paintsplash.h"
#include "g_globals.h"

struct Obj0255C58C {
    u8 _pad0x9A4[0x9A4];
    be<u32> mField0x9A4;
};

PAINTSPLASH_OFFSET(Obj0255C58C, mField0x9A4, 0x9A4);

struct Flagged0255C58C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged0255C58C, mField0x14, 0x14);

static u32 getField0x9A4_0255C58C(Obj0255C58C* argument)
{
    PAINTSPLASH_FUNC(0x0255C58C, u32, argument);
    Obj0255C58C* object = gabi::call<Obj0255C58C*>(0x0226DBCC, argument);
    gabi::at<Flagged0255C58C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
    return object->mField0x9A4;
}

VERIFY(0x0255C58C, getField0x9A4_0255C58C);
