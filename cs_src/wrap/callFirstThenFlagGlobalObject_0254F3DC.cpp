#include "paintsplash.h"
#include "g_globals.h"

struct Flagged0254F3DC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged0254F3DC, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_0254F3DC()
{
    PAINTSPLASH_FUNC(0x0254F3DC, u32);
    gabi::call<void>(0x0260DF8C);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged0254F3DC>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x0254F3DC, callFirstThenFlagGlobalObject_0254F3DC);
