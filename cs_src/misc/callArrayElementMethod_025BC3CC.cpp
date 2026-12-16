#include "paintsplash.h"

static void callArrayElementMethod025BC3CC(u32 base, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x025BC3CC, void, base, index, value);
    u32 element = base + index * 0x28u;
    if ((*gabi::at<be<u32>>(element + 0x230u) | *gabi::at<be<u32>>(element + 0x234u)) == 0)
        return;
    u32 node = element + 0x228u;
    if ((s32)gabi::call<u32>(0x02414A40, node + 8u) == 0)
        return;
    u32 linked = gabi::call<u32>(0x02414A40, node + 8u);
    u32 inner = *gabi::at<be<u32>>(linked + 0xCu);
    u32 fn = *gabi::at<be<u32>>(inner + 0x74u);
    gabi::call_ptr<void>(fn, linked, 0u, value);
}

VERIFY(0x025BC3CC, callArrayElementMethod025BC3CC);
