#include "paintsplash.h"

struct Heap0274F0F4 {
    u8 _pad0x14[0x14];
    be<u32> mSignature;
};

PAINTSPLASH_OFFSET(Heap0274F0F4, mSignature, 0x14);

static void finalizeHeap_0274F0F4(Heap0274F0F4* self)
{
    PAINTSPLASH_FUNC(0x0274F0F4, void, self);
    void* parent = gabi::call<void*>(0x0274EFDC, self);
    gabi::call<void>(0x0269660C, parent, self);
    self->mSignature = 0;
}

VERIFY(0x0274F0F4, finalizeHeap_0274F0F4);
