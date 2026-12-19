#include "paintsplash.h"
#include "g_globals.h"

struct Local02539010 {
    u8 _pad0x10[0x10];
};

struct Obj02539010 {
    u8 _opaque;
};

struct Flagged02539010 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged02539010, mField0x14, 0x14);

static constexpr u32 kLocalOffset02539010 = 8;

static void runWithLocal_02539010()
{
    PAINTSPLASH_FUNC(0x02539010, void);
    gabi::FrameLocal<Local02539010> local(kLocalOffset02539010);
    gabi::call<void>(0x02538D2C, local.get());
    Obj02539010* object = gabi::call<Obj02539010*>(0x0226DBCC, local.get());
    gabi::call<void>(0x022AB0D4, object);
    gabi::at<Flagged02539010>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
}

VERIFY(0x02539010, runWithLocal_02539010);
