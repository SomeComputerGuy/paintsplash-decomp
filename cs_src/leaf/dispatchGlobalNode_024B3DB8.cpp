#include "paintsplash.h"

PAINTSPLASH_OPAQUE(GlobalNode024B3DB8);

PAINTSPLASH_OPAQUE(GlobalNodeList024B3DB8);

struct GlobalNodeInner024B3DB8 {
    u8 _pad0x24[0x24];
    be<u32> mList0x24;
};

PAINTSPLASH_OFFSET(GlobalNodeInner024B3DB8, mList0x24, 0x24);

struct GlobalNodeContext024B3DB8 {
    u8 _pad0x7C[0x7C];
    gptr<GlobalNodeInner024B3DB8> mField0x7C;
};

PAINTSPLASH_OFFSET(GlobalNodeContext024B3DB8, mField0x7C, 0x7C);

struct MutexInstance024B3DB8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance024B3DB8, mField0x14, 0x14);

static u32 dispatchGlobalNode_024B3DB8(void* argument)
{
    PAINTSPLASH_FUNC(0x024B3DB8, u32, argument);
    GlobalNodeList024B3DB8* list = gabi::at<GlobalNodeList024B3DB8>(gabi::at<GlobalNodeContext024B3DB8>(gabi::load<u32>(0x100B5F40u))->mField0x7C->mList0x24);
    GlobalNode024B3DB8* node = gabi::call<GlobalNode024B3DB8*>(0x02375E90, list, 0x10058B28u);
    if (node != nullptr) {
        gabi::call<u32>(0x023742C4, node, argument);
    }
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance024B3DB8>(instance)->mField0x14 = 1;
    return instance;
}

VERIFY(0x024B3DB8, dispatchGlobalNode_024B3DB8);
