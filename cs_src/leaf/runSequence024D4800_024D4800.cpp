#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024D4800 {
    u8 _opaque;
};

struct DoneTarget024D4800 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DoneTarget024D4800, mField0x14, 0x14);

static void runSequence024D4800_024D4800(Opaque024D4800* self)
{
    PAINTSPLASH_FUNC(0x024D4800, void, self);
    u32 first = gabi::call<u32>(0x02414A40, self);
    u32 second = gabi::call<u32>(0x021348B0, first);
    gabi::call<u32>(0x021AC7F4, second);
    gabi::at<DoneTarget024D4800>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
}

VERIFY(0x024D4800, runSequence024D4800_024D4800);
