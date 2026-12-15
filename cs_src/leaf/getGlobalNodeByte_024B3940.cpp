#include "paintsplash.h"

struct GlobalNode024B3940 {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalNode024B3940, mField0x8, 0x8);

PAINTSPLASH_OPAQUE(GlobalNodeList024B3940);

struct GlobalNodeInner024B3940 {
    u8 _pad0x24[0x24];
    be<u32> mList0x24;
};

PAINTSPLASH_OFFSET(GlobalNodeInner024B3940, mList0x24, 0x24);

struct GlobalNodeContext024B3940 {
    u8 _pad0x7C[0x7C];
    gptr<GlobalNodeInner024B3940> mField0x7C;
};

PAINTSPLASH_OFFSET(GlobalNodeContext024B3940, mField0x7C, 0x7C);

struct MutexInstance024B3940 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance024B3940, mField0x14, 0x14);

static u32 getGlobalNodeByte_024B3940()
{
    PAINTSPLASH_FUNC(0x024B3940, u32);
    GlobalNodeList024B3940* list = gabi::at<GlobalNodeList024B3940>(gabi::at<GlobalNodeContext024B3940>(gabi::load<u32>(0x100B5F40u))->mField0x7C->mList0x24);
    GlobalNode024B3940* node = gabi::call<GlobalNode024B3940*>(0x02375E90, list, 0x10058ABCu);
    u32 result = node != nullptr ? (u32)node->mField0x8 : 0u;
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance024B3940>(instance)->mField0x14 = 1;
    return result;
}

VERIFY(0x024B3940, getGlobalNodeByte_024B3940);
