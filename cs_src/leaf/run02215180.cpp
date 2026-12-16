#include "paintsplash.h"

static u32 run02215180()
{
    PAINTSPLASH_FUNC(0x02215180, u32);
    u32 base = gabi::call<u32>(0x025E1B7Cu);
    u32 index = ((base << 2) | (base >> 30)) & 0xFFFFFFFCu;
    return gabi::load<u32>(index + 0x100D8758u);
}

VERIFY(0x02215180, run02215180);
