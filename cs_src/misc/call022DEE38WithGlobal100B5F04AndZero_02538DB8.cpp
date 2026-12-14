#include "paintsplash.h"

struct Owner02538DB8 {
    u8 _opaque;
};

static void call022DEE38WithGlobal100B5F04AndZero_02538DB8(Owner02538DB8* self)
{
    PAINTSPLASH_FUNC(0x02538DB8, void, self);
    u32 global = *gabi::at<be<u32>>(0x100B5F04u & ~3u);
    gabi::call<void>(0x022DEE38, self, global, 0u);
}

VERIFY(0x02538DB8, call022DEE38WithGlobal100B5F04AndZero_02538DB8);
