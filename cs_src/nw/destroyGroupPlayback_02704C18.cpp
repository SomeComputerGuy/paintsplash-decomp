#include "paintsplash.h"

struct GroupPlayback02704C18 {
    u8 _opaque;
};

static void destroyGroupPlayback02704C18(GroupPlayback02704C18* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02704C18, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x026D694C, self, 0u);
    if (flags & 1u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02704C18, destroyGroupPlayback02704C18);
