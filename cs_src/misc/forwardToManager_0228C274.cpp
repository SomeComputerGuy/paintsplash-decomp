#include "paintsplash.h"

static be<u32>* const kManagerSlot0228C274 = gabi::at<be<u32>>(0x100B5EFCu);

static void forwardToManager_0228C274(u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x0228C274, void, first, second, third, fourth);
    gabi::call<void>(0x02280764, kManagerSlot0228C274->get(), first, second, third, fourth, 0u, 0u);
}

VERIFY(0x0228C274, forwardToManager_0228C274);
