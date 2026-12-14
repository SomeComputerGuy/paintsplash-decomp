#include "paintsplash.h"

static void tailThroughGlobal10166BFC_0267B74C()
{
    PAINTSPLASH_FUNC(0x0267B74C, void);
    u32 fn = *gabi::at<be<u32>>(0x10166BFCu);
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267B74C, tailThroughGlobal10166BFC_0267B74C);
