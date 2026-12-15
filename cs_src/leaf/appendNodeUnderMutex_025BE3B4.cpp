#include "paintsplash.h"

struct AppendPad {
    be<u32> mField0x0;
};

struct Node025BE3B4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x40];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u8> mField0x50;
};

struct Owner025BE3B4 {
    u8 _pad0x230[0x230];
    gptr<Node025BE3B4> mHead0x230;
    gptr<Node025BE3B4> mTail0x234;
    be<u32> mMutex0x238;
};

PAINTSPLASH_OFFSET(Node025BE3B4, mField0x0, 0);
PAINTSPLASH_OFFSET(Node025BE3B4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Node025BE3B4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Owner025BE3B4, mHead0x230, 0x230);
PAINTSPLASH_OFFSET(Owner025BE3B4, mTail0x234, 0x234);

static void appendNodeUnderMutex_025BE3B4(Owner025BE3B4* owner, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x025BE3B4, void, owner, first, second);
    u32 mutex = gabi::ea(owner) + 0x238u;
    gabi::Local<AppendPad> pad0;
    gabi::call<void>(0xC0004650u, mutex);
    gabi::Local<AppendPad> pad1;
    Node025BE3B4* node = gabi::call<Node025BE3B4*>(0x02413DACu, 0x54u);
    gabi::Local<AppendPad> pad2;
    if (node != nullptr) {
        gabi::call<void>(0x0274D65Cu, gabi::ea(node) + 8u, 0x40u);
        gabi::Local<AppendPad> pad3;
        node->mField0x4C = 0u;
        gabi::Local<AppendPad> pad4;
        node->mField0x48 = 8u;
        gabi::Local<AppendPad> pad5;
        node->mField0x50 = (u8)second;
        gabi::Local<AppendPad> pad6;
        node->mField0x4 = first;
        gabi::Local<AppendPad> pad7;
        node->mField0x0 = 0u;
        gabi::Local<AppendPad> pad8;
    } else {
        gabi::store<u8>(0x50u, (u8)second);
        gabi::Local<AppendPad> padElse0;
        gabi::store<u32>(4u, first);
        gabi::Local<AppendPad> padElse1;
        gabi::store<u32>(0u, 0u);
    }
    if (owner->mHead0x230.get() == nullptr) {
        owner->mHead0x230 = node;
        gabi::Local<AppendPad> pad9;
        owner->mTail0x234 = node;
        gabi::Local<AppendPad> pad10;
    } else {
        Node025BE3B4* tail = owner->mTail0x234.get();
        gabi::Local<AppendPad> pad11;
        tail->mField0x4C = gabi::ea(node);
        gabi::Local<AppendPad> pad12;
        owner->mTail0x234 = node;
        gabi::Local<AppendPad> pad13;
    }
    gabi::call<void>(0xC0004658u, mutex);
    gabi::Local<AppendPad> pad14;
}

VERIFY(0x025BE3B4, appendNodeUnderMutex_025BE3B4);
