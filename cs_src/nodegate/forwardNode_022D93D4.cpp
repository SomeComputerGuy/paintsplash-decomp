#include "paintsplash.h"
#include "g_globals.h"

struct OpaqueSelf93D4 {
    u8 _opaque;
};

static u32 forwardNode022D93D4(OpaqueSelf93D4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022D93D4, u32, self, value);
    gabi::call<u32>(0x0228CD18, g_100B5EFC.get());
    return gabi::call<u32>(0x02250F28, gabi::at<OpaqueSelf93D4>(gabi::ea(self) + 0xC), value);
}

VERIFY(0x022D93D4, forwardNode022D93D4);
