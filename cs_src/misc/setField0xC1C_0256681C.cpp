#include "paintsplash.h"
#include "g_globals.h"

struct Obj0256681C {
    u8 _pad0xC1C[0xC1C];
    be<u8> mField0xC1C;
};

PAINTSPLASH_OFFSET(Obj0256681C, mField0xC1C, 0xC1C);

struct Flagged0256681C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged0256681C, mField0x14, 0x14);

static void setField0xC1C_0256681C(Obj0256681C* argument, u32 value)
{
    PAINTSPLASH_FUNC(0x0256681C, void, argument, value);
    Obj0256681C* object = gabi::call<Obj0256681C*>(0x0226DBCC, argument);
    object->mField0xC1C = (u8)value;
    gabi::at<Flagged0256681C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
}

VERIFY(0x0256681C, setField0xC1C_0256681C);
