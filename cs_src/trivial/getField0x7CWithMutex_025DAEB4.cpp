#include "paintsplash.h"

struct MutexObject025DAEB4;
struct MutexObject025DAEB4 {
    u8 _pad0x60[0x60];
    gptr<MutexObject025DAEB4> mLinkedObject0x60;
    u8 _pad0x64[0x18];
    be<u8> mField0x7C;
    u8 _pad0x7D[0xF];
    u8 mMutex0x8C[8];
};

PAINTSPLASH_OFFSET(MutexObject025DAEB4, mLinkedObject0x60, 0x60);
PAINTSPLASH_OFFSET(MutexObject025DAEB4, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(MutexObject025DAEB4, mMutex0x8C, 0x8C);

static u32 getField0x7CWithMutex_025DAEB4(MutexObject025DAEB4* self)
{
    PAINTSPLASH_FUNC(0x025DAEB4, u32, self);
    gabi::call<void>(0xC0004650u, gabi::ea(self) + 0x8Cu);
    MutexObject025DAEB4* linkedObject = self->mLinkedObject0x60;
    if (linkedObject) {
        gabi::call<u32>(0x025DAEB4u, linkedObject);
    }
    gabi::call<void>(0xC0004658u, gabi::ea(self) + 0x8Cu);
    return self->mField0x7C.get();
}

VERIFY(0x025DAEB4, getField0x7CWithMutex_025DAEB4);
