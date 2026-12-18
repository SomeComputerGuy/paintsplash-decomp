#include "paintsplash.h"

static void func_027007A4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x027007A4, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x198, farg0);
}

VERIFY(0x027007A4, func_027007A4);
