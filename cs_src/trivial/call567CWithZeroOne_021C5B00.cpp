#include "paintsplash.h"

static void call567CWithZeroOne_021C5B00(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x021C5B00, void, arg0, arg1);
    gabi::call<void>(0x021C567C, arg0, arg1, 0u, 1u);
}

VERIFY(0x021C5B00, call567CWithZeroOne_021C5B00);
