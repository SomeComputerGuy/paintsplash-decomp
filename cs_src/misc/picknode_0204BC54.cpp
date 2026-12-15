#include "paintsplash.h"

struct Node0204BC54 {
    gptr<Node0204BC54> mField0x0;
    gptr<Node0204BC54> mField0x4;
};

struct Holder0204BC54 {
    u8 _pad0x38[0x38];
    gptr<Node0204BC54> mField0x38;
};

PAINTSPLASH_OFFSET(Node0204BC54, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Node0204BC54, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Holder0204BC54, mField0x38, 0x38);

static Node0204BC54* pickNode_0204BC54(void* unused, Node0204BC54* source)
{
    PAINTSPLASH_FUNC(0x0204BC54, Node0204BC54*, unused, source);
    if (source == NULL) {
        return NULL;
    }
    Node0204BC54* selected = source->mField0x4.get();
    if (selected == NULL) {
        selected = source->mField0x0.get();
    }
    Holder0204BC54* holder = gabi::call<Holder0204BC54*>(0x0204BBF4, unused, source);
    u32 nested = gabi::ea(holder->mField0x38.get()) + 0x8;
    gabi::call<void>(0x020AD04C, nested, source);
    return selected;
}

VERIFY(0x0204BC54, pickNode_0204BC54);
