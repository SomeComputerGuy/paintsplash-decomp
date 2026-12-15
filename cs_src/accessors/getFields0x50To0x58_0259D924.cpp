#include "paintsplash.h"

struct Source0259D924 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct FloatOut0259D924 {
    be<f32> mValue;
};

struct Holder0259D924 {
    u8 _pad0x4[0x4];
    gptr<Source0259D924> mField0x4;
};

PAINTSPLASH_OFFSET(Source0259D924, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Source0259D924, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Source0259D924, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Holder0259D924, mField0x4, 0x4);

static void getFields0x50To0x58_0259D924(Holder0259D924* self, FloatOut0259D924* firstOut, FloatOut0259D924* secondOut, FloatOut0259D924* thirdOut)
{
    PAINTSPLASH_FUNC(0x0259D924, void, self, firstOut, secondOut, thirdOut);
    firstOut->mValue = self->mField0x4.get()->mField0x50.get(), secondOut->mValue = self->mField0x4.get()->mField0x54.get(), thirdOut->mValue = self->mField0x4.get()->mField0x58.get();
}

VERIFY(0x0259D924, getFields0x50To0x58_0259D924);
