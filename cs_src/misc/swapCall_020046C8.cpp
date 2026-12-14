#include "paintsplash.h"

struct Opaque020046C8 {
    u8 _opaque;
};

static void swapCall_020046C8(Opaque020046C8* first, Opaque020046C8* second)
{
    PAINTSPLASH_FUNC(0x020046C8, void, first, second);
    gabi::call<void>(0x0200458C, second, first);
}

VERIFY(0x020046C8, swapCall_020046C8);
