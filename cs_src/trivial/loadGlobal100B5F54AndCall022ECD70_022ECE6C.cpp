#include "paintsplash.h"

static u32 loadGlobal100B5F54AndCall022ECD70_022ECE6C(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x022ECE6C, u32, self, value);
    u32 global = *gabi::at<be<u32>>(0x100B5F54u);
    return gabi::call<u32>(0x022ECD70, self, global, value);
}

VERIFY(0x022ECE6C, loadGlobal100B5F54AndCall022ECD70_022ECE6C);
