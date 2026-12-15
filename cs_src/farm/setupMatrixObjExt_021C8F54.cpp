#include "paintsplash.h"

struct Node021C8F54 {
    u8 _pad0x00[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
};

struct Obj021C8F54 {
    u8 _pad0x00[0x10];
    be<u32> mMatrix0x10[12];
    u8 _pad0x40[0x18];
    be<u32> mField0x58;
    be<u32> mField0x5C;
    be<u32> mField0x60;
    be<u32> mField0x64;
    be<u32> mField0x68;
    be<u32> mField0x6C;
};

PAINTSPLASH_OFFSET(Node021C8F54, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Node021C8F54, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj021C8F54, mMatrix0x10, 0x10);
PAINTSPLASH_OFFSET(Obj021C8F54, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj021C8F54, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Obj021C8F54, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Obj021C8F54, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Obj021C8F54, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Obj021C8F54, mField0x6C, 0x6C);

static Node021C8F54* setupMatrixObjExt_021C8F54(Obj021C8F54* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x021C8F54, Node021C8F54*, self, arg4, arg5);
    gabi::call<void>(0x0237F83C, self);
    if (gabi::load<u32>(0x100D22A4u) == 0u) {
        f32 v0 = gabi::load<f32>(0x10021964u);
        gabi::store<u32>(0x100D22A4u, 1u);
        gabi::store<f32>(0x100D2698u, v0);
        gabi::store<f32>(0x100D26A8u, v0);
        gabi::store<f32>(0x100D26A0u, v0);
        gabi::store<f32>(0x100D2694u, v0);
        f32 v13 = gabi::load<f32>(0x10021960u);
        gabi::store<f32>(0x100D26ACu, v0);
        gabi::store<f32>(0x100D2690u, v13);
        gabi::store<f32>(0x100D26B0u, v0);
        gabi::store<f32>(0x100D26A4u, v13);
        gabi::store<f32>(0x100D26B4u, v0);
        gabi::store<f32>(0x100D26B8u, v13);
        gabi::store<f32>(0x100D26BCu, v0);
        gabi::store<f32>(0x100D269Cu, v0);
    }
    be<u32>* matrix = gabi::at<be<u32>>(gabi::ea(self) + 0x14u); for (u32 i = 0u; i < 12u; i++) matrix[i] = gabi::load<u32>(0x100D2690u + i * 4u); Node021C8F54* node1 = gabi::call<Node021C8F54*>(0x0237F9B8, self, 0u); self->mField0x58 = gabi::ea(node1); node1->mField0x14 = 0x10021968u; Node021C8F54* node2 = gabi::call<Node021C8F54*>(0x0237F9B8, self, 0u); self->mField0x68 = gabi::ea(node2); node2->mField0x14 = 0x10021990u; Node021C8F54* node3 = gabi::call<Node021C8F54*>(0x02380170, self, arg4, 0u); self->mField0x60 = gabi::ea(node3); node3->mField0x14 = 0x10021970u; Node021C8F54* node4 = gabi::call<Node021C8F54*>(0x02380170, self, arg5, 0u); self->mField0x64 = gabi::ea(node4); node4->mField0x14 = 0x10021980u; Node021C8F54* node2r = gabi::at<Node021C8F54>(self->mField0x68.get()); Node021C8F54* node5 = gabi::call<Node021C8F54*>(0x0237FB3C, self, node2r); node5->mField0x14 = 0x100219ACu; Node021C8F54* node6 = gabi::call<Node021C8F54*>(0x0237FFEC, self, 0u); self->mField0x5C = gabi::ea(node6); node6->mField0x14 = 0x100219D0u; self->mField0x6C = 0u;
    return node6;
}

VERIFY(0x021C8F54, setupMatrixObjExt_021C8F54);
