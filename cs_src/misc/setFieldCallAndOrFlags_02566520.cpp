#include "paintsplash.h"
#include "g_globals.h"

struct Obj02566520 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    u8 _pad0xB60[0xB60 - 0x2C];
    be<u32> mField0xB60;
};
struct FlagObj02566520 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj02566520, mField0x14, 0x14);

PAINTSPLASH_OFFSET(Obj02566520, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Obj02566520, mField0xB60, 0xB60);

static u32 setFieldCallAndOrFlags_02566520(u32 self)
{
    PAINTSPLASH_FUNC(0x02566520, u32, self);
    u32 inner = gabi::call<u32>(0x0226DBCC, self);
    gabi::at<Obj02566520>(inner)->mField0xB60 = 1;
    inner = gabi::call<u32>(0x0226DBCC, self);
    u32 result = gabi::call<u32>(0x0225B5D8, inner);
    gabi::at<Obj02566520>(result)->mField0x28 |= 0x100000u;
    u32 flagObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagObj02566520>(flagObj)->mField0x14 = 1;
    return flagObj;
}

VERIFY(0x02566520, setFieldCallAndOrFlags_02566520);
