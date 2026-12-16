#include "paintsplash.h"

struct Node02004124 {
    be<u32> mField0x0;
    be<u8> mField0x4;
    u8 _pad0x5[3];
    be<u32> mField0x8;
    u8 _pad0xC[4];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x1C[4];
    be<u32> mField0x20;
    u8 _pad0x24[4];
};

PAINTSPLASH_OFFSET(Node02004124, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node02004124, mField0x20, 0x20);
PAINTSPLASH_SIZE(Node02004124, 0x28);

static Node02004124* initializeListNode_02004124(Node02004124* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02004124, Node02004124*, self, argument);
    Node02004124* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Node02004124*>(0x02413DAC, 0x28u);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    obj->mField0x8 = argument; obj->mField0x4 = 0; obj->mField0x0 = 1; obj->mField0x14 = 0; obj->mField0x20 = 0x100015FCu; obj->mField0x18 = 0; obj->mField0x10 = 0;
    return obj;
}

VERIFY(0x02004124, initializeListNode_02004124);
