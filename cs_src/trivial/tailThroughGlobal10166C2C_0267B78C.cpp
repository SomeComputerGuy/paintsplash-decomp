#include "paintsplash.h"

static void tailThroughGlobal10166C2C_0267B78C()
{
    PAINTSPLASH_FUNC(0x0267B78C, void);
    u32 fn = *gabi::at<be<u32>>(0x10166C2Cu);
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267B78C, tailThroughGlobal10166C2C_0267B78C);
