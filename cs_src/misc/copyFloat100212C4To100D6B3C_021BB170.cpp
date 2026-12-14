#include "paintsplash.h"

static void copyFloat100212C4To100D6B3C_021BB170()
{
    PAINTSPLASH_FUNC(0x021BB170, void);
    gabi::store<f32>(0x100D6B3C, gabi::load<f32>(0x100212C4));
}

VERIFY(0x021BB170, copyFloat100212C4To100D6B3C_021BB170);
