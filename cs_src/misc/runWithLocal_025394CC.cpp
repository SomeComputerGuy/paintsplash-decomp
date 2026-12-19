#include "paintsplash.h"
#include "g_globals.h"

struct Local025394CC {
    u8 _pad0x10[0x10];
};

struct Obj025394CC {
    u8 _opaque;
};

struct Flagged025394CC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged025394CC, mField0x14, 0x14);

static void runWithLocal_025394CC()
{
    PAINTSPLASH_FUNC(0x025394CC, void);
    gabi::FrameLocal<Local025394CC> local(sizeof(u64));
    gabi::call<void>(0x02538D2C, local.get());
    Obj025394CC* object = gabi::call<Obj025394CC*>(0x0226DBCC, local.get());
    gabi::call<void>(0x022AB2FC, object);
    gabi::at<Flagged025394CC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
}

VERIFY(0x025394CC, runWithLocal_025394CC);
