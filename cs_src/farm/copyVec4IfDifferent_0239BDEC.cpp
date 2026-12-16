#include "paintsplash.h"

struct Vec4Owner0239BDEC {
    u8 _pad0x00[0xC0];
    be<u8> mField0xC0;
    u8 _pad0xC1[0x03];
    be<f32> mValues[4];
};
PAINTSPLASH_OFFSET(Vec4Owner0239BDEC, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Vec4Owner0239BDEC, mValues, 0xC4);
struct Vec4Source0239BDEC {
    be<f32> mValues[4];
};
static void copyVec4IfDifferent_0239BDEC(Vec4Owner0239BDEC* self, Vec4Source0239BDEC* source)
{
    PAINTSPLASH_FUNC(0x0239BDEC, void, self, source);
    f32 source0 = source->mValues[0].get(), source1 = source->mValues[1].get(), source2 = source->mValues[2].get(), source3 = source->mValues[3].get();
    bool different = self->mValues[0].get() != source0;
    if (!different) {
        different = self->mValues[1].get() != source1;
    }
    if (!different) {
        different = self->mValues[2].get() != source2;
    }
    if (!different && self->mValues[3].get() != source3) {
        different = true;
    }
    if (!different) {
        return;
    }
    self->mValues[0].set(source0);
    self->mValues[1].set(source1);
    self->mField0xC0.set(1);
    self->mValues[3].set(source3);
    self->mValues[2].set(source2);
}

VERIFY(0x0239BDEC, copyVec4IfDifferent_0239BDEC);
