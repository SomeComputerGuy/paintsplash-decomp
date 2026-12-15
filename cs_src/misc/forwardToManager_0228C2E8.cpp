#include "paintsplash.h"

static be<u32>* const kManagerSlot0228C2E8 = gabi::at<be<u32>>(0x100B5EFCu);

static void forwardToManager_0228C2E8(u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x0228C2E8, void, first, second, third, fourth);
    gabi::call<void>(0x0227DBB0, kManagerSlot0228C2E8->get(), first, second, third, 0u, fourth, 0u, 0u);
}

VERIFY(0x0228C2E8, forwardToManager_0228C2E8);
