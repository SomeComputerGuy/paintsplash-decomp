#include "paintsplash.h"

PAINTSPLASH_OPAQUE(GlobalNode02550B20);

PAINTSPLASH_OPAQUE(GlobalNodeList02550B20);

struct GlobalNodeInner02550B20 {
    u8 _pad0x4[0x4];
    be<u32> mList0x4;
};

PAINTSPLASH_OFFSET(GlobalNodeInner02550B20, mList0x4, 0x4);

struct GlobalNodeContext02550B20 {
    u8 _pad0x188[0x188];
    gptr<GlobalNodeInner02550B20> mField0x188;
};

PAINTSPLASH_OFFSET(GlobalNodeContext02550B20, mField0x188, 0x188);

struct MutexInstance02550B20 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance02550B20, mField0x14, 0x14);

static u32 dispatchGlobalNode_02550B20(void* argument)
{
    PAINTSPLASH_FUNC(0x02550B20, u32, argument);
    GlobalNodeList02550B20* list = gabi::at<GlobalNodeList02550B20>(gabi::at<GlobalNodeContext02550B20>(gabi::load<u32>(0x100B5EECu))->mField0x188->mList0x4);
    GlobalNode02550B20* node = gabi::call<GlobalNode02550B20*>(0x02375E90, list, 0x10077E30u);
    if (node != nullptr) {
        gabi::call<u32>(0x02374224, node, argument);
    }
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance02550B20>(instance)->mField0x14 = 1;
    return instance;
}

VERIFY(0x02550B20, dispatchGlobalNode_02550B20);
