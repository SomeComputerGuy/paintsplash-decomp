#include "paintsplash.h"
struct FlaggedGlobal0255C634 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedGlobal0255C634, mField0x14, 0x14);
struct Input0255C634 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x14[0x14 - 0xC];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(Input0255C634, mField0x14, 0x14);
struct Obj0255C634 {
    u8 _pad0x9A4[0x9A4];
    be<s32> mField0x9A4;
};
PAINTSPLASH_OFFSET(Obj0255C634, mField0x9A4, 0x9A4);
static void markUnlessMinusOne0255C634(Input0255C634* self)
{
    PAINTSPLASH_FUNC(0x0255C634, void, self);
    Obj0255C634* resolved = gabi::call<Obj0255C634*>(0x0226DBCC, self);
    if (resolved->mField0x9A4.get() != -1) {
        gabi::call<void>(0x0222333C, gabi::at<u8>(gabi::load<u32>(0x100B5F58u)), resolved->mField0x9A4.get());
    }
    gabi::call<FlaggedGlobal0255C634*>(0x0211CF98, gabi::at<FlaggedGlobal0255C634>(gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1u;
}
VERIFY(0x0255C634, markUnlessMinusOne0255C634);
