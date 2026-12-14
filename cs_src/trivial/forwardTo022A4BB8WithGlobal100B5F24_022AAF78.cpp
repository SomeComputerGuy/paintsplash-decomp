#include "paintsplash.h"

struct Obj022AAF78 {
    u8 _opaque;
};

static u32 forwardTo022A4BB8WithGlobal100B5F24_022AAF78(Obj022AAF78* self)
{
    PAINTSPLASH_FUNC(0x022AAF78, u32, self);
    u32 global = *gabi::at<be<u32>>((0x100B5F24u & ~3u));
    return gabi::call<u32>(0x022A4BB8, global, self);
}

VERIFY(0x022AAF78, forwardTo022A4BB8WithGlobal100B5F24_022AAF78);
