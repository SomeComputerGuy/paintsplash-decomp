#include "paintsplash.h"

static void tailThroughGlobal10166C28_0267B650()
{
    PAINTSPLASH_FUNC(0x0267B650, void);
    u32 fn = *gabi::at<be<u32>>(0x10166C28u);
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267B650, tailThroughGlobal10166C28_0267B650);
