#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct Node02231730 {
    u8 _pad0x00[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
};

struct Obj02231730 {
    u8 _pad0x00[0x10];
    be<u32> mMatrix0x10[12];
    u8 _pad0x40[0x14];
    be<u32> mField0x54;
    be<u32> mAlloc0x58;
    be<u32> mField0x5C;
    be<u32> mField0x60;
    be<u32> mField0x64;
    be<u32> mField0x68;
    be<u32> mField0x6C;
};

PAINTSPLASH_OFFSET(Node02231730, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Node02231730, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj02231730, mMatrix0x10, 0x10);
PAINTSPLASH_OFFSET(Obj02231730, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Obj02231730, mAlloc0x58, 0x58);
PAINTSPLASH_OFFSET(Obj02231730, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Obj02231730, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Obj02231730, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Obj02231730, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Obj02231730, mField0x6C, 0x6C);

static Obj02231730* initMatrixObj_02231730(Obj02231730* self)
{
    PAINTSPLASH_FUNC(0x02231730, Obj02231730*, self);
    if (!self) {
        self = gabi::call<Obj02231730*>(0x02413DAC, 0x70u);
        if (!self) return self;
    }
    gabi::call<void>(0x0237F6D8, self);
    self->mField0x64 = 0u; self->mField0x54 = 0x100284F8u; self->mField0x68 = 0u; self->mField0x60 = 0u; self->mField0x6C = 0u; self->mAlloc0x58 = 0u; self->mField0x5C = 0u; Obj02231730* alloc = gabi::call<Obj02231730*>(0x02413F0C, 0x240u); self->mAlloc0x58 = gabi::ea(alloc); u32 cursor = gabi::ea(alloc) + 0x150u;
    if (g_100D22A4.get() == 0u) {
        f32 v13 = g_10028470.get();
        gabi::store<u32>(0x100D22A4u, 1u);
        gabi::store<f32>(0x100D2698u, v13);
        gabi::store<f32>(0x100D26A8u, v13);
        gabi::store<f32>(0x100D26A0u, v13);
        gabi::store<f32>(0x100D2694u, v13);
        f32 v0 = g_10028474.get();
        gabi::store<f32>(0x100D26ACu, v13);
        gabi::store<f32>(0x100D2690u, v0);
        gabi::store<f32>(0x100D26B0u, v13);
        gabi::store<f32>(0x100D26A4u, v0);
        gabi::store<f32>(0x100D26B4u, v13);
        gabi::store<f32>(0x100D26B8u, v0);
        gabi::store<f32>(0x100D26BCu, v13);
        gabi::store<f32>(0x100D269Cu, v13);
    }
    be<u32>* matrix = gabi::at<be<u32>>(gabi::ea(self) + 0x14u); for (u32 i = 0u; i < 12u; i++) matrix[i] = gabi::load<u32>(0x100D2690u + i * 4u); Node02231730* node1 = gabi::call<Node02231730*>(0x0237F9B8, self, cursor); self->mField0x60 = gabi::ea(node1); node1->mField0x14 = 0x10028478u; Node02231730* node1r = gabi::at<Node02231730>(self->mField0x60.get()); cursor += (node1r->mField0x18.get() + 3u) & 0xFFFFFFFCu; Node02231730* node2 = gabi::call<Node02231730*>(0x02380170, self, 0u, cursor); self->mField0x68 = gabi::ea(node2); node2->mField0x14 = 0x10028488u; Node02231730* node2r = gabi::at<Node02231730>(self->mField0x68.get()); u32 aligned2 = (node2r->mField0x18.get() + 3u) & 0xFFFFFFFCu; Node02231730* node3 = gabi::call<Node02231730*>(0x0237FFEC, self, cursor + aligned2); self->mField0x64 = gabi::ea(node3); node3->mField0x14 = 0x10028498u;
    return self;
}

VERIFY(0x02231730, initMatrixObj_02231730);
