#include "paintsplash.h"

struct Owner02192A98 {
    u8 _opaque;
};

static void call0219270CWith1001F8FCAnd3_02192A98(Owner02192A98* self, u32 flags, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02192A98, void, self, flags, arg5);
    gabi::call<void>(0x0219270C, self, flags, arg5, 0x1001F8FCu, 3u);
}

VERIFY(0x02192A98, call0219270CWith1001F8FCAnd3_02192A98);
