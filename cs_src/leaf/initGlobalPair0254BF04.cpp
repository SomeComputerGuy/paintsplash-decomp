#include "paintsplash.h"

static void initGlobalPair0254BF04()
{
    PAINTSPLASH_FUNC(0x0254BF04, void);
    gabi::call<void>(0x022C710C, gabi::load<u32>(0x100B5F18u));
    u32 obj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(obj + 0x14u, 1u);
}

VERIFY(0x0254BF04, initGlobalPair0254BF04);
