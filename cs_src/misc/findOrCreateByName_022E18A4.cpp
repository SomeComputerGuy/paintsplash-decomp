#include "paintsplash.h"
#include "g_globals.h"

struct Local022E18A4 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
};

PAINTSPLASH_OFFSET(Local022E18A4, mWord0x4, 0x4);

struct Frame022E18A4 {
    u8 _pad0x8[0x8];
    Local022E18A4 mLocal0x8;
};

static u32 findOrCreateByName_022E18A4(u32 self)
{
    PAINTSPLASH_FUNC(0x022E18A4, u32, self);
    gabi::FrameLocal<Local022E18A4> local(offsetof(Frame022E18A4, mLocal0x8));
    gabi::call<u32>(0x022DEE38, local.get(), g_100B5F04.get(), self);
    u32 converted = gabi::call<u32>(0x0226DBCC, local.get());
    u32 found = gabi::call<u32>(0x022DEA20, converted);
    if (found == 0u) {
        return gabi::call<u32>(0x022E1868, self);
    }
    return 0u;
}

VERIFY(0x022E18A4, findOrCreateByName_022E18A4);
