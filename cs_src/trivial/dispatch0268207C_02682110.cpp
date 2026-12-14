#include "paintsplash.h"

static void dispatch0268207C_02682110(u32 self, u32 flag, u32 value, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02682110, void, self, flag, value, first, second);
    u32 inverted = flag ^ 1u;
    u32 leadingZeros = inverted != 0 ? (u32)__builtin_clz(inverted) : 32u;
    u32 maskArg = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
    gabi::tail_ptr<void>(0x0268207Cu, self, maskArg, value, 0u, first, second);
}

VERIFY(0x02682110, dispatch0268207C_02682110);
