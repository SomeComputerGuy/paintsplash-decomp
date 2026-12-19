#include "paintsplash.h"
#include "g_globals.h"

struct Obj025669B0 {
    u8 _pad0xB44[0xB44];
    be<f32> mField0xB44;
};

PAINTSPLASH_OFFSET(Obj025669B0, mField0xB44, 0xB44);

struct Flagged025669B0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged025669B0, mField0x14, 0x14);

static f32 getField0xB44_025669B0(Obj025669B0* argument)
{
    PAINTSPLASH_FUNC(0x025669B0, f32, argument);
    Obj025669B0* object = gabi::call<Obj025669B0*>(0x0226DBCC, argument);
    gabi::at<Flagged025669B0>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
    return object->mField0xB44;
}

VERIFY(0x025669B0, getField0xB44_025669B0);
