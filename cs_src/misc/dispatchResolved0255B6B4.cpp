#include "paintsplash.h"
#include "g_globals.h"
struct FlaggedGlobal0255B6B4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedGlobal0255B6B4, mField0x14, 0x14);

struct Input0255B6B4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x14[0x14 - 0xC];
    be<u32> mField0x14;
};
struct Inner0255B6B4 {
    u8 _pad0x974[0x974];
    be<u32> mField0x974;
};
struct Resolved0255B6B4 {
    u8 _pad0x974[0x974];
    gptr<Inner0255B6B4> mInner0x974;
};
PAINTSPLASH_OFFSET(Input0255B6B4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Resolved0255B6B4, mInner0x974, 0x974);
static void dispatchResolved0255B6B4(Input0255B6B4* self, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x0255B6B4, void, self, second, third, fourth);
    Resolved0255B6B4* resolved = gabi::call<Resolved0255B6B4*>(0x0226DBCC, self);
    gabi::call<void>(0x02261ADC, resolved, second, third, fourth);
    gabi::call<FlaggedGlobal0255B6B4*>(0x0211CF98, gabi::at<FlaggedGlobal0255B6B4>(g_100B5F3C.get()))->mField0x14 = 1u;
}
VERIFY(0x0255B6B4, dispatchResolved0255B6B4);
