#include "paintsplash.h"
#include "g_globals.h"

struct DoneTarget025391BC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DoneTarget025391BC, mField0x14, 0x14);

static void applyConvertedAndMark_025391BC(u32 self)
{
    PAINTSPLASH_FUNC(0x025391BC, void, self);
    u32 converted = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<u32>(0x022AB1F0, converted, 1u);
    gabi::at<DoneTarget025391BC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
}

VERIFY(0x025391BC, applyConvertedAndMark_025391BC);
