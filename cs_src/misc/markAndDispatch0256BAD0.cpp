#include "paintsplash.h"
#include "g_globals.h"
struct FlaggedGlobal0256BAD0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedGlobal0256BAD0, mField0x14, 0x14);
struct Input0256BAD0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x14[0x14 - 0xC];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(Input0256BAD0, mField0x14, 0x14);
struct Resolved0256BAD0 {
    u8 _opaque;
};
static void markAndDispatch0256BAD0(Input0256BAD0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0256BAD0, void, self, value);
    gabi::call<FlaggedGlobal0256BAD0*>(0x0211CF98, gabi::at<FlaggedGlobal0256BAD0>(g_100B5F3C.get()))->mField0x14 = 1u;
    Resolved0256BAD0* resolved = gabi::call<Resolved0256BAD0*>(0x0226DBCC, self);
    gabi::call<void>(0x022E8F6C, resolved, value);
}
VERIFY(0x0256BAD0, markAndDispatch0256BAD0);
