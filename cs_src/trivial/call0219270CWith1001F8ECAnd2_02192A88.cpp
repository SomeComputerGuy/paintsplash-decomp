#include "paintsplash.h"

struct Owner02192A88 {
    u8 _opaque;
};

static void call0219270CWith1001F8ECAnd2_02192A88(Owner02192A88* self, u32 flags, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02192A88, void, self, flags, arg5);
    gabi::call<void>(0x0219270C, self, flags, arg5, 0x1001F8ECu, 2u);
}

VERIFY(0x02192A88, call0219270CWith1001F8ECAnd2_02192A88);
