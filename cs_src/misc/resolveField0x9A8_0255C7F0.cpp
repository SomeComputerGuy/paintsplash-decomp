#include "paintsplash.h"

struct Obj0255C7F0 {
    u8 _pad[0x9A8];
    be<u32> mField;
};
struct FlagObj0255C7F0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj0255C7F0, mField0x14, 0x14);

PAINTSPLASH_OFFSET(Obj0255C7F0, mField, 0x9A8);

static u32 resolveField0x9A8_0255C7F0(Obj0255C7F0* self)
{
    PAINTSPLASH_FUNC(0x0255C7F0, u32, self);
    u32 inner = gabi::call<u32>(0x0226DBCC, self);
    u32 field = gabi::at<Obj0255C7F0>(inner)->mField;
    u32 flagObj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlagObj0255C7F0>(flagObj)->mField0x14 = 1;
    if ((s32)field == -1) {
        return 0;
    }
    return gabi::call<u32>(0x02222730, gabi::load<u32>(0x100B5F58u), field);
}

VERIFY(0x0255C7F0, resolveField0x9A8_0255C7F0);
