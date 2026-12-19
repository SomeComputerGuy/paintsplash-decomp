#include "paintsplash.h"
#include "g_globals.h"

struct Obj0256BC6C {
    u8 _pad0x106C[0x106C];
    be<u32> mField0x106C;
};

PAINTSPLASH_OFFSET(Obj0256BC6C, mField0x106C, 0x106C);

struct Flagged0256BC6C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged0256BC6C, mField0x14, 0x14);

static u32 getField0x106C_0256BC6C(Obj0256BC6C* argument)
{
    PAINTSPLASH_FUNC(0x0256BC6C, u32, argument);
    Obj0256BC6C* object = gabi::call<Obj0256BC6C*>(0x0226DBCC, argument);
    gabi::at<Flagged0256BC6C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
    return object->mField0x106C;
}

VERIFY(0x0256BC6C, getField0x106C_0256BC6C);
