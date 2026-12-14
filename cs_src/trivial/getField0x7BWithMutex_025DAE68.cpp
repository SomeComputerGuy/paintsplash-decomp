#include "paintsplash.h"

struct MutexObject025DAE68;
struct MutexObject025DAE68 {
    u8 _pad0x60[0x60];
    gptr<MutexObject025DAE68> mLinkedObject0x60;
    u8 _pad0x64[0x17];
    be<u8> mField0x7B;
    u8 _pad0x7C[0x10];
    u8 mMutex0x8C[8];
};

PAINTSPLASH_OFFSET(MutexObject025DAE68, mLinkedObject0x60, 0x60);
PAINTSPLASH_OFFSET(MutexObject025DAE68, mField0x7B, 0x7B);
PAINTSPLASH_OFFSET(MutexObject025DAE68, mMutex0x8C, 0x8C);

static u32 getField0x7BWithMutex_025DAE68(MutexObject025DAE68* self)
{
    PAINTSPLASH_FUNC(0x025DAE68, u32, self);
    gabi::call<void>(0xC0004650u, gabi::ea(self) + 0x8Cu);
    MutexObject025DAE68* linkedObject = self->mLinkedObject0x60;
    if (linkedObject) {
        gabi::call<u32>(0x025DAE68u, linkedObject);
    }
    gabi::call<void>(0xC0004658u, gabi::ea(self) + 0x8Cu);
    return self->mField0x7B.get();
}

VERIFY(0x025DAE68, getField0x7BWithMutex_025DAE68);
