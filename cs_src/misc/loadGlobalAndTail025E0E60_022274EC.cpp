#include "paintsplash.h"

static void loadGlobalAndTail025E0E60_022274EC()
{
    PAINTSPLASH_FUNC(0x022274EC, void);
    u32 self = *gabi::at<be<u32>>(0x100B5EC4u & ~3u);
    gabi::call<void>(0x025E0E60, self, 0x1002529Cu);
}

VERIFY(0x022274EC, loadGlobalAndTail025E0E60_022274EC);
