#include "paintsplash.h"

struct Node02272894 {
    u8 _pad0x90[0x90];
    be<f32> mField0x90;
    u8 _pad0x94[0x94];
    be<f32> mField0x128;
};

struct Holder02272894 {
    u8 _pad0x4[0x4];
    gptr<Node02272894> mNode;
    u8 _pad0xD4[0xD4];
    be<u32> mField0xDC;
    be<f32> mValue;
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(Holder02272894, mNode, 0x4);
PAINTSPLASH_OFFSET(Holder02272894, mField0xDC, 0xDC);
PAINTSPLASH_OFFSET(Holder02272894, mValue, 0xE0);
PAINTSPLASH_OFFSET(Holder02272894, mFlag, 0xE4);
PAINTSPLASH_OFFSET(Node02272894, mField0x128, 0x128);

static void scaleAndStoreIfLinked02272894(Holder02272894* self)
{
    PAINTSPLASH_FUNC(0x02272894, void, self);
    Node02272894* node = self->mNode.get();
    if (node == nullptr) return;
    if ((s32)self->mField0xDC == 0) return; f32 value = gabi::fmuls_fpr((f64)node->mField0x90, (f64)node->mField0x128); self->mFlag = 1u; self->mValue = value;
}

VERIFY(0x02272894, scaleAndStoreIfLinked02272894);
