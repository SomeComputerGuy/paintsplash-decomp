#include "paintsplash.h"
struct FlaggedGlobal0255D480 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedGlobal0255D480, mField0x14, 0x14);
struct Input0255D480 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x14[0x14 - 0xC];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(Input0255D480, mField0x14, 0x14);
struct Resolved0255D480 {
    u8 _opaque;
};
static void markResolved0255D480(Input0255D480* self)
{
    PAINTSPLASH_FUNC(0x0255D480, void, self);
    u32 resolved = gabi::call<u32>(0x0226DBCC, self);
    if (resolved == 0) {
        gabi::call<FlaggedGlobal0255D480*>(0x0211CF98, gabi::at<FlaggedGlobal0255D480>(gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1u;
    }
    gabi::call<void>(0x022DB0A4, resolved, 1u);
    gabi::call<FlaggedGlobal0255D480*>(0x0211CF98, gabi::at<FlaggedGlobal0255D480>(gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1u;
}
VERIFY(0x0255D480, markResolved0255D480);
