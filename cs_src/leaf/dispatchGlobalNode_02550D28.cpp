#include "paintsplash.h"

PAINTSPLASH_OPAQUE(GlobalNode02550D28);

PAINTSPLASH_OPAQUE(GlobalNodeList02550D28);

struct GlobalNodeInner02550D28 {
    u8 _pad0x4[0x4];
    be<u32> mList0x4;
};

PAINTSPLASH_OFFSET(GlobalNodeInner02550D28, mList0x4, 0x4);

struct GlobalNodeContext02550D28 {
    u8 _pad0x188[0x188];
    gptr<GlobalNodeInner02550D28> mField0x188;
};

PAINTSPLASH_OFFSET(GlobalNodeContext02550D28, mField0x188, 0x188);

struct MutexInstance02550D28 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance02550D28, mField0x14, 0x14);

static u32 dispatchGlobalNode_02550D28(void* argument)
{
    PAINTSPLASH_FUNC(0x02550D28, u32, argument);
    GlobalNodeList02550D28* list = gabi::at<GlobalNodeList02550D28>(gabi::at<GlobalNodeContext02550D28>(gabi::load<u32>(0x100B5EECu))->mField0x188->mList0x4);
    GlobalNode02550D28* node = gabi::call<GlobalNode02550D28*>(0x02375E90, list, 0x10077E60u);
    if (node != nullptr) {
        gabi::call<u32>(0x023742C4, node, argument);
    }
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance02550D28>(instance)->mField0x14 = 1;
    return instance;
}

VERIFY(0x02550D28, dispatchGlobalNode_02550D28);
