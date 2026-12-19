#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object0250D754);

struct MarkedGlobal0250D754 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobal0250D754, mField0x14, 0x14);

static void dispatchIfCheckNonzero_0250D754(Object0250D754* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0250D754, void, self, arg4);
    s32 check = gabi::call<s32>(0x02414A40, self);
    if (check != 0) {
        u32 converted = gabi::call<u32>(0x0211E564, arg4);
        u32 stale = gabi::call<u32>(0x02244E94, self);
        gabi::call<void>(0x02247200, stale, converted);
    }
    u32 marked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<MarkedGlobal0250D754>(marked)->mField0x14 = 1u;
}

VERIFY(0x0250D754, dispatchIfCheckNonzero_0250D754);
