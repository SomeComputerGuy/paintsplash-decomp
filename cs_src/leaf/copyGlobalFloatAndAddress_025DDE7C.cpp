#include "paintsplash.h"

static void copyGlobalFloatAndAddress_025DDE7C()
{
    PAINTSPLASH_FUNC(0x025DDE7C, void);
    gabi::store<f32>(0x10166418u, gabi::load<f32>(0x1008905Cu));
    gabi::store<u32>(0x10166460u, 0x10088AC4u);
}

VERIFY(0x025DDE7C, copyGlobalFloatAndAddress_025DDE7C);
