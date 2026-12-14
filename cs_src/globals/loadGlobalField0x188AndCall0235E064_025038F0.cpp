#include "paintsplash.h"

struct GlobalLeaf025038F0 {
    u8 _pad0x188[0x188];
    be<u32> mField0x188;
};

struct GlobalMid025038F0 {
    u8 _pad0x4[0x4];
    gptr<GlobalLeaf025038F0> mField0x4;
};

struct GlobalOuter025038F0 {
    u8 _pad0x188[0x188];
    gptr<GlobalMid025038F0> mField0x188;
};

struct GlobalHolder025038F0 {
    gptr<GlobalOuter025038F0> mInstance;
};

PAINTSPLASH_OFFSET(GlobalLeaf025038F0, mField0x188, 0x188);
PAINTSPLASH_OFFSET(GlobalMid025038F0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalOuter025038F0, mField0x188, 0x188);
PAINTSPLASH_OFFSET(GlobalHolder025038F0, mInstance, 0x0);

static void loadGlobalField0x188AndCall0235E064_025038F0(u32 index)
{
    PAINTSPLASH_FUNC(0x025038F0, void, index);
    gabi::call<void>(0x0235E064, gabi::at<GlobalHolder025038F0>(0x100B5EECu)->mInstance->mField0x188->mField0x4->mField0x188.get(), index);
}

VERIFY(0x025038F0, loadGlobalField0x188AndCall0235E064_025038F0);
