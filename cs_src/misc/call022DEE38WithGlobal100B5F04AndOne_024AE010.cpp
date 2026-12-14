#include "paintsplash.h"

struct Owner024AE010 {
    u8 _opaque;
};

static void call022DEE38WithGlobal100B5F04AndOne_024AE010(Owner024AE010* self)
{
    PAINTSPLASH_FUNC(0x024AE010, void, self);
    u32 global = *gabi::at<be<u32>>(0x100B5F04u & ~3u);
    gabi::call<void>(0x022DEE38, self, global, 1u);
}

VERIFY(0x024AE010, call022DEE38WithGlobal100B5F04AndOne_024AE010);
