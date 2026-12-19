#include "paintsplash.h"
#include "g_globals.h"

struct Obj025671A4 {
    u8 _pad0xB3C[0xB3C];
    be<u32> mField0xB3C;
    be<u32> mField0xB40;
};
struct FlagObj025671A4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj025671A4, mField0x14, 0x14);

PAINTSPLASH_OFFSET(Obj025671A4, mField0xB3C, 0xB3C);
PAINTSPLASH_OFFSET(Obj025671A4, mField0xB40, 0xB40);

static u32 setFields0xB3CAnd0xB40_025671A4(u32 self, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x025671A4, u32, self, argument4, argument5);
    u32 flagObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagObj025671A4>(flagObj)->mField0x14 = 1;
    u32 inner = gabi::call<u32>(0x0226DBCC, self);
    gabi::at<Obj025671A4>(inner)->mField0xB3C = argument4, gabi::at<Obj025671A4>(inner)->mField0xB40 = argument5;
    return inner;
}

VERIFY(0x025671A4, setFields0xB3CAnd0xB40_025671A4);
