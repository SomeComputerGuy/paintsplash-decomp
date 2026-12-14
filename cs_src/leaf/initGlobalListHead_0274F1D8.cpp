#include "paintsplash.h"

struct GlobalList0274F1D8 {
    be<u32> mField0;
    be<u32> mField4;
    be<u32> mField8;
};

PAINTSPLASH_OFFSET(GlobalList0274F1D8, mField0, 0x0);
PAINTSPLASH_OFFSET(GlobalList0274F1D8, mField4, 0x4);
PAINTSPLASH_OFFSET(GlobalList0274F1D8, mField8, 0x8);

static void initGlobalListHead_0274F1D8()
{
    PAINTSPLASH_FUNC(0x0274F1D8, void);
    GlobalList0274F1D8* head = gabi::at<GlobalList0274F1D8>(0x1018D3DCu);
    head->mField0 = 0, head->mField4 = 0x1018D3E0u, head->mField8 = 0x1018D3E0u;
}

VERIFY(0x0274F1D8, initGlobalListHead_0274F1D8);
