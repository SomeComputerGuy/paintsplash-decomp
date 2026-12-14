#include "paintsplash.h"

static u32 loadGlobal100B5F54AndCall022ECCEC_022ECD60(u32 unused, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x022ECD60, u32, unused, index, value);
    u32 global = *gabi::at<be<u32>>(0x100B5F54u);
    return gabi::call<u32>(0x022ECCEC, unused, index, global, value);
}

VERIFY(0x022ECD60, loadGlobal100B5F54AndCall022ECCEC_022ECD60);
