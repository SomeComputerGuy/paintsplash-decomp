#include "paintsplash.h"

struct Flagged0254BEC8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged0254BEC8, mField0x14, 0x14);

static void updateGlobalAndSetFlag_0254BEC8()
{
    PAINTSPLASH_FUNC(0x0254BEC8, void);
    gabi::call<void>(0x022C7100, gabi::load<u32>(0x100B5F18u));
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Flagged0254BEC8>(flagged)->mField0x14 = 1;
}

VERIFY(0x0254BEC8, updateGlobalAndSetFlag_0254BEC8);
