#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark02568A64 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02568A64, mValue0x14, 0x14);

static u32 callDerivedVtableAndMarkGlobal_02568A64(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02568A64, u32, self, arg4);
    u32 derived = gabi::call<u32>(0x0226DBCC, self);
    u32 vtable = gabi::load<u32>(derived + 0x974u);
    u32 fn = gabi::load<u32>(vtable + 0x134u);
    gabi::call_ptr<void>(fn, derived, arg4);
    GlobalMark02568A64* mark = gabi::call<GlobalMark02568A64*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x02568A64, callDerivedVtableAndMarkGlobal_02568A64);
