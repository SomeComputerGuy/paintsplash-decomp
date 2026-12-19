#include "paintsplash.h"
#include "Class_0274EAC4.h"

static void finalizeHeap_0274F0F4(Class_0274EAC4* self)
{
    PAINTSPLASH_FUNC(0x0274F0F4, void, self);
    void* parent = gabi::call<void*>(0x0274EFDC, self);
    gabi::call<void>(0x0269660C, parent, self);
    self->mSignature = 0;
}

VERIFY(0x0274F0F4, finalizeHeap_0274F0F4);
