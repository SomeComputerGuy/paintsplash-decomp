#include "paintsplash.h"

struct Obj0255C5D0 {
    u8 _pad[0x9A4];
    be<u32> mField;
};
struct FlagObj0255C5D0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj0255C5D0, mField0x14, 0x14);

PAINTSPLASH_OFFSET(Obj0255C5D0, mField, 0x9A4);

static u32 resolveField0x9A4_0255C5D0(Obj0255C5D0* self)
{
    PAINTSPLASH_FUNC(0x0255C5D0, u32, self);
    u32 inner = gabi::call<u32>(0x0226DBCC, self);
    u32 field = gabi::at<Obj0255C5D0>(inner)->mField;
    u32 flagObj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlagObj0255C5D0>(flagObj)->mField0x14 = 1;
    if ((s32)field == -1) {
        return 0;
    }
    return gabi::call<u32>(0x02223318, gabi::load<u32>(0x100B5F58u), field);
}

VERIFY(0x0255C5D0, resolveField0x9A4_0255C5D0);
