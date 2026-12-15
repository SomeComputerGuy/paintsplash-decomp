#include "paintsplash.h"

struct GlobalNode024B365C {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalNode024B365C, mField0x8, 0x8);

PAINTSPLASH_OPAQUE(GlobalNodeList024B365C);

struct GlobalNodeInner024B365C {
    u8 _pad0x24[0x24];
    be<u32> mList0x24;
};

PAINTSPLASH_OFFSET(GlobalNodeInner024B365C, mList0x24, 0x24);

struct GlobalNodeContext024B365C {
    u8 _pad0x7C[0x7C];
    gptr<GlobalNodeInner024B365C> mField0x7C;
};

PAINTSPLASH_OFFSET(GlobalNodeContext024B365C, mField0x7C, 0x7C);

struct MutexInstance024B365C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance024B365C, mField0x14, 0x14);

static u32 getGlobalNodeByte_024B365C()
{
    PAINTSPLASH_FUNC(0x024B365C, u32);
    GlobalNodeList024B365C* list = gabi::at<GlobalNodeList024B365C>(gabi::at<GlobalNodeContext024B365C>(gabi::load<u32>(0x100B5F40u))->mField0x7C->mList0x24);
    GlobalNode024B365C* node = gabi::call<GlobalNode024B365C*>(0x02375E90, list, 0x10058A94u);
    u32 result = node != nullptr ? (u32)node->mField0x8 : 0u;
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance024B365C>(instance)->mField0x14 = 1;
    return result;
}

VERIFY(0x024B365C, getGlobalNodeByte_024B365C);
