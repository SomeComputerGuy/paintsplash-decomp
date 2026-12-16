#include "paintsplash.h"

struct Node0244C120 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x3D[0x3D - 0xC];
    be<u8> mField0x3D;
};

struct Object0244C120 {
    u8 _pad0x4[0x4];
    gptr<Node0244C120> mNode0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Node0244C120, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Node0244C120, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node0244C120, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node0244C120, mField0x3D, 0x3D);
PAINTSPLASH_OFFSET(Object0244C120, mNode0x4, 0x4);
PAINTSPLASH_OFFSET(Object0244C120, mField0x8, 0x8);

static void linkCreatedNode_0244C120(Object0244C120* self)
{
    PAINTSPLASH_FUNC(0x0244C120, void, self);
    u32 selfAddress = gabi::ea(self);
    u32 nodeAddress = gabi::call<u32>(0x0244C0C8, gabi::at<Object0244C120>(selfAddress));
    gabi::store<u32>(selfAddress + 4u, nodeAddress);
    gabi::store<u8>(nodeAddress + 0x3Du, 1u);
    gabi::store<u32>(gabi::load<u32>(selfAddress + 4u) + 4u, gabi::load<u32>(selfAddress + 4u));
    gabi::store<u32>(gabi::load<u32>(selfAddress + 4u), gabi::load<u32>(selfAddress + 4u));
    gabi::store<u32>(gabi::load<u32>(selfAddress + 4u) + 8u, gabi::load<u32>(selfAddress + 4u));
    gabi::store<u32>(selfAddress + 8u, 0u);
}

VERIFY(0x0244C120, linkCreatedNode_0244C120);
