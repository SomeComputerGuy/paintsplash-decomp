#include "paintsplash.h"

struct Node022FAA68Vtable {
    u8 _pad0x9C[0x9C];
    gfn mMatches0x9C;
    u8 _pad0x3C[0x3C];
    gfn mAccept0xDC;
};

struct Node022FAA68 {
    u8 _pad0x18[0x18];
    gptr<Node022FAA68Vtable> mVtable0x18;
};

struct NodeList022FAA68 {
    gptr<Node022FAA68> mFirst0x0;
};

struct Owner022FAA68 {
    u8 _pad0x20[0x20];
    gptr<NodeList022FAA68> mList0x20;
    u8 _pad0x1C[0x1C - 0x4];
};

PAINTSPLASH_OFFSET(Node022FAA68Vtable, mMatches0x9C, 0x9C);
PAINTSPLASH_OFFSET(Node022FAA68Vtable, mAccept0xDC, 0xDC);
PAINTSPLASH_OFFSET(Node022FAA68, mVtable0x18, 0x18);
PAINTSPLASH_OFFSET(Owner022FAA68, mList0x20, 0x20);

static u32 findMatchingNode022FAA68_022FAA68(Owner022FAA68* self)
{
    PAINTSPLASH_FUNC(0x022FAA68, u32, self);
    u8* listField = reinterpret_cast<u8*>(self) + 0x1C;
    Node022FAA68* node = gabi::at<gptr<NodeList022FAA68>>(gabi::ea(listField) + 4u)->get()->mFirst0x0;
    if (!node)
        return (u32)(uintptr_t)node;
    u32 matched = gabi::call_ptr<u32>(node->mVtable0x18->mMatches0x9C.get(), node);
    while (matched) {
        node = gabi::call<Node022FAA68*>(0x022F7894, gabi::at<void>(gabi::ea(listField)), node);
        if (!node)
            return (u32)(uintptr_t)node;
        matched = gabi::call_ptr<u32>(node->mVtable0x18->mMatches0x9C.get(), node);
    }
    return gabi::call_ptr<u32>(node->mVtable0x18->mAccept0xDC.get(), node);
}

VERIFY(0x022FAA68, findMatchingNode022FAA68_022FAA68);
