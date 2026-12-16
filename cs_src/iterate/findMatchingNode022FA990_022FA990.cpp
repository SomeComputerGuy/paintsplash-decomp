#include "paintsplash.h"

struct Node022FA990Vtable {
    u8 _pad0x9C[0x9C];
    gfn mMatches0x9C;
    u8 _pad0x34[0x34];
    gfn mAccept0xD4;
};

struct Node022FA990 {
    u8 _pad0x18[0x18];
    gptr<Node022FA990Vtable> mVtable0x18;
};

struct NodeList022FA990 {
    gptr<Node022FA990> mFirst0x0;
};

struct Owner022FA990 {
    u8 _pad0x1C[0x1C];
    gptr<NodeList022FA990> mList0x1C;
};

PAINTSPLASH_OFFSET(Node022FA990Vtable, mMatches0x9C, 0x9C);
PAINTSPLASH_OFFSET(Node022FA990Vtable, mAccept0xD4, 0xD4);
PAINTSPLASH_OFFSET(Node022FA990, mVtable0x18, 0x18);
PAINTSPLASH_OFFSET(Owner022FA990, mList0x1C, 0x1C);

static u32 findMatchingNode022FA990_022FA990(Owner022FA990* self)
{
    PAINTSPLASH_FUNC(0x022FA990, u32, self);
    u8* listField = reinterpret_cast<u8*>(self) + 0x1C;
    Node022FA990* node = gabi::at<gptr<NodeList022FA990>>(gabi::ea(listField))->get()->mFirst0x0;
    if (!node)
        return (u32)(uintptr_t)node;
    u32 matched = gabi::call_ptr<u32>(node->mVtable0x18->mMatches0x9C.get(), node);
    while (matched) {
        node = gabi::call<Node022FA990*>(0x022F7884, gabi::at<void>(gabi::ea(listField)), node);
        if (!node)
            return (u32)(uintptr_t)node;
        matched = gabi::call_ptr<u32>(node->mVtable0x18->mMatches0x9C.get(), node);
    }
    return gabi::call_ptr<u32>(node->mVtable0x18->mAccept0xD4.get(), node);
}

VERIFY(0x022FA990, findMatchingNode022FA990_022FA990);
