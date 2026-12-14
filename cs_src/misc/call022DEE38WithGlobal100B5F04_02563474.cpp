#include "paintsplash.h"

struct Owner02563474 {
    u8 _opaque;
};

static void call022DEE38WithGlobal100B5F04_02563474(Owner02563474* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02563474, void, self, value);
    u32 global = *gabi::at<be<u32>>(0x100B5F04u & ~3u);
    gabi::call<void>(0x022DEE38, self, global, value);
}

VERIFY(0x02563474, call022DEE38WithGlobal100B5F04_02563474);
