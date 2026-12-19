#include "paintsplash.h"
#include "g_globals.h"

struct Global02464B44 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Global02464B44, mField0x14, 0x14);

static u32 handleIfResolved_02464B44(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02464B44, u32, self, argument);
    u32 resolved = gabi::call<u32>(0x0226DBCC, argument);
    if (resolved != 0) {
        u32 checked = gabi::call<u32>(0x022628CC, resolved);
        if (checked != 0) {
            u32 next = gabi::call<u32>(0x0226272C, resolved);
            gabi::call<void>(0x0222E158, self, next);
        }
    }
    u32 global = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Global02464B44>(global)->mField0x14 = 1;
    return global;
}

VERIFY(0x02464B44, handleIfResolved_02464B44);
