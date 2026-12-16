#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SourceObject026EBE10);

struct SelfObject026EBE10 {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
    be<f32> mField0x3C;
    be<f32> mField0x40;
    be<f32> mField0x44;
    u8 _pad0x68[0x20];
    be<u8> mFlag0x68;
};

PAINTSPLASH_OFFSET(SelfObject026EBE10, mField0x30, 0x30);
PAINTSPLASH_OFFSET(SelfObject026EBE10, mField0x38, 0x38);
PAINTSPLASH_OFFSET(SelfObject026EBE10, mField0x44, 0x44);
PAINTSPLASH_OFFSET(SelfObject026EBE10, mFlag0x68, 0x68);

static void snapshotCopyAndComputeDifferences_026EBE10(SelfObject026EBE10* self, SourceObject026EBE10* source)
{
    PAINTSPLASH_FUNC(0x026EBE10, void, self, source);
    f32 snapshot0x30 = self->mField0x30, snapshot0x34 = self->mField0x34, snapshot0x38 = self->mField0x38;
    gabi::call<void>(0x026EBD88, self, source, gabi::at<be<f32>>(gabi::ea(self) + 0x30u)); be<u32>* destWords = gabi::at<be<u32>>(gabi::ea(self)); be<u32>* sourceWords = gabi::at<be<u32>>(gabi::ea(source));
    for (u32 i = 0; i < 12u; i++) destWords[i] = sourceWords[i];
    if (self->mFlag0x68 != 0) {
        self->mFlag0x68 = 0;
        return;
    }
    f32 current0x38 = self->mField0x38, difference0x38 = gabi::fsubs_ppc(current0x38, snapshot0x38), difference0x30 = gabi::fsubs_ppc(self->mField0x30, snapshot0x30), difference0x34 = gabi::fsubs_ppc(self->mField0x34, snapshot0x34);
    self->mField0x44 = difference0x38; self->mField0x3C = difference0x30; self->mField0x40 = difference0x34;
}

VERIFY(0x026EBE10, snapshotCopyAndComputeDifferences_026EBE10);
