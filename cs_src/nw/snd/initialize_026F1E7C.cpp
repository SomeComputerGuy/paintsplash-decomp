#include "paintsplash.h"

struct SequenceLoadTask026F1E7C {
    u8 _pad0x38[0x38];
    be<u32> mParameters[13];
    u8 _pad0x94[0x28];
    be<u32> mHeap;
};

PAINTSPLASH_OFFSET(SequenceLoadTask026F1E7C, mParameters, 0x38);
PAINTSPLASH_OFFSET(SequenceLoadTask026F1E7C, mHeap, 0x94);

static void initialize_026F1E7C(SequenceLoadTask026F1E7C* self, const be<u32>* source)
{
    PAINTSPLASH_FUNC(0x026F1E7C, void, self, source);
    gabi::call<void>(0x026F1E3Cu, self);
    for (u32 i = 0; i < 13; ++i) {
        self->mParameters[i] = (u32)source[i];
    }
    self->mHeap = 0;
}

VERIFY(0x026F1E7C, initialize_026F1E7C);
