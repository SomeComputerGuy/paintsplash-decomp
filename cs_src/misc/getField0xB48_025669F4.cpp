#include "paintsplash.h"
#include "g_globals.h"

struct Obj025669F4 {
    u8 _pad0xB48[0xB48];
    be<f32> mField0xB48;
};

PAINTSPLASH_OFFSET(Obj025669F4, mField0xB48, 0xB48);

struct Flagged025669F4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged025669F4, mField0x14, 0x14);

static f32 getField0xB48_025669F4(Obj025669F4* argument)
{
    PAINTSPLASH_FUNC(0x025669F4, f32, argument);
    Obj025669F4* object = gabi::call<Obj025669F4*>(0x0226DBCC, argument);
    gabi::at<Flagged025669F4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
    return object->mField0xB48;
}

VERIFY(0x025669F4, getField0xB48_025669F4);
