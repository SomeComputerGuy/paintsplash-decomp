#include "paintsplash.h"

struct Obj022AB2EC {
    u8 _opaque;
};

static u32 forwardTo022A4D44WithGlobal100B5F24_022AB2EC(Obj022AB2EC* self)
{
    PAINTSPLASH_FUNC(0x022AB2EC, u32, self);
    u32 global = *gabi::at<be<u32>>((0x100B5F24u & ~3u));
    return gabi::call<u32>(0x022A4D44, global, self);
}

VERIFY(0x022AB2EC, forwardTo022A4D44WithGlobal100B5F24_022AB2EC);
