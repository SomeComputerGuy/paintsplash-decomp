#include "paintsplash.h"

struct Node02307064 {
    u8 _pad0x1CC[0x1CC];
    be<f32> mField0x1CC;
    be<f32> mField0x1D0;
    be<f32> mField0x1D4;
    u8 _pad0x1D8[4];
    be<u32> mField0x1DC;
    u8 _pad0x1E0[4];
    be<f32> mField0x1E4;
};

PAINTSPLASH_OFFSET(Node02307064, mField0x1CC, 0x1CC);
PAINTSPLASH_OFFSET(Node02307064, mField0x1D0, 0x1D0);
PAINTSPLASH_OFFSET(Node02307064, mField0x1D4, 0x1D4);
PAINTSPLASH_OFFSET(Node02307064, mField0x1DC, 0x1DC);
PAINTSPLASH_OFFSET(Node02307064, mField0x1E4, 0x1E4);

struct Self02307064 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Self02307064, mField0x10, 0x10);

static u32 update02307064(Self02307064* self)
{
    PAINTSPLASH_FUNC(0x02307064, u32, self);
    u32 obj = gabi::call<u32>(0x02306A78, self);
    u32 result = gabi::call<u32>(0x023018F8, obj);
    if (result == 0) {
        return result;
    }
    Node02307064* nodeA = gabi::call<Node02307064*>(0x02306A94, self);
    f32 nodeAField = nodeA->mField0x1E4, selfField = self->mField0x10;
    Node02307064* nodeB = gabi::call<Node02307064*>(0x02306A94, self);
    if (selfField < nodeAField) {
        Node02307064* node1 = gabi::call<Node02307064*>(0x02306A94, self);
        Node02307064* node2 = gabi::call<Node02307064*>(0x02306A94, self); f32 constantValue = gabi::load<f32>(0x10035BC4);
        f32 result1 = gabi::call<f32>(0x02412A80, (u32)nodeB->mField0x1DC, constantValue, (f32)node1->mField0x1CC, (f32)self->mField0x10, (f32)node2->mField0x1E4);
        Node02307064* node3 = gabi::call<Node02307064*>(0x02306A94, self);
        Node02307064* node4 = gabi::call<Node02307064*>(0x02306A94, self);
        Node02307064* node5 = gabi::call<Node02307064*>(0x02306A94, self);
        f32 result2 = gabi::call<f32>(0x02412A80, (u32)node3->mField0x1DC, constantValue, (f32)node4->mField0x1D0, (f32)self->mField0x10, (f32)node5->mField0x1E4);
        Node02307064* node6 = gabi::call<Node02307064*>(0x02306A94, self);
        Node02307064* node7 = gabi::call<Node02307064*>(0x02306A94, self);
        Node02307064* node8 = gabi::call<Node02307064*>(0x02306A94, self);
        f32 result3 = gabi::call<f32>(0x02412A80, (u32)node6->mField0x1DC, constantValue, (f32)node7->mField0x1D4, (f32)self->mField0x10, (f32)node8->mField0x1E4);
        return gabi::call<u32>(0x02371C68, result, result1, result2, result3);
    }
    Node02307064* nodeA2 = gabi::call<Node02307064*>(0x02306A94, self);
    Node02307064* nodeB2 = gabi::call<Node02307064*>(0x02306A94, self);
    f32 third = nodeB2->mField0x1D4;
    return gabi::call<u32>(0x02371C68, result, (f32)nodeB->mField0x1CC, (f32)nodeA2->mField0x1D0, third);
}

VERIFY(0x02307064, update02307064);
