#include "paintsplash.h"

static void tailThroughGlobal100B6280_0267C310()
{
    PAINTSPLASH_FUNC(0x0267C310, void);
    u32 fn = *gabi::at<be<u32>>(0x100B6280u);
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267C310, tailThroughGlobal100B6280_0267C310);
