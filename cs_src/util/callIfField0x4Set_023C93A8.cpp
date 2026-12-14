#include "paintsplash.h"

struct Node023C93A8 {
    u8 _pad0x4[0x4];
    be<s32> mField0x4;
};

PAINTSPLASH_OFFSET(Node023C93A8, mField0x4, 0x4);

static u32 callIfField0x4Set_023C93A8(Node023C93A8* self)
{
    PAINTSPLASH_FUNC(0x023C93A8, u32, self);
    s32 field0x4 = self->mField0x4;
    u32 rootAddress = field0x4 == 0 ? (u32)field0x4 : 0x100B5EE8;
    u32 root = gabi::load<u32>(rootAddress);
    return field0x4 == 0 ? 0 : gabi::call<u32>(0x023E1864, root, self) | (rootAddress - 0x100B5EE8);
}

VERIFY(0x023C93A8, callIfField0x4Set_023C93A8);
