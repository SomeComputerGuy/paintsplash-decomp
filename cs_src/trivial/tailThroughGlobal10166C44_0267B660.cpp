#include "paintsplash.h"

static void tailThroughGlobal10166C44_0267B660()
{
    PAINTSPLASH_FUNC(0x0267B660, void);
    u32 fn = *gabi::at<be<u32>>(0x10166C44u);
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267B660, tailThroughGlobal10166C44_0267B660);
