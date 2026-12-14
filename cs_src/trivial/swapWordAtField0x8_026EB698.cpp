#include "paintsplash.h"

struct Obj026EB698 {
    u8 _opaque;
};

struct SwapTarget026EB698 {
    be<u32> mField0x0;
};

static void swapWordAtField0x8_026EB698(Obj026EB698* self, u32 other)
{
    PAINTSPLASH_FUNC(0x026EB698, void, self, other);
    if (other == 0) return;
    gabi::call<void>(0x026D39B4, gabi::at<SwapTarget026EB698>(gabi::ea(self) + 0x8u), gabi::at<SwapTarget026EB698>(other));
}

VERIFY(0x026EB698, swapWordAtField0x8_026EB698);
