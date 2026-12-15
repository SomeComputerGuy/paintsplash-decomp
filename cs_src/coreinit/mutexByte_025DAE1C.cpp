#include "paintsplash.h"

struct MutexByte025DAE1C {
    u8 _pad0x60[0x60];
    gptr<MutexByte025DAE1C> mNext0x60;
    u8 _pad0x64[0x7A - 0x64];
    be<u8> mByte0x7A;
    u8 _pad0x7B[0x11];
    u8 mMutex0x8C[0x10];
};

PAINTSPLASH_OFFSET(MutexByte025DAE1C, mNext0x60, 0x60);
PAINTSPLASH_OFFSET(MutexByte025DAE1C, mByte0x7A, 0x7A);
PAINTSPLASH_OFFSET(MutexByte025DAE1C, mMutex0x8C, 0x8C);

static u8 mutexByte_025DAE1C(MutexByte025DAE1C* self)
{
    PAINTSPLASH_FUNC(0x025DAE1C, u8, self);
    gabi::call<void>(0xC0004650, (u8*)self + 0x8C);
    if (self->mNext0x60.get() != nullptr) {
        gabi::call<u8>(0x025DAE1C, self->mNext0x60.get());
    }
    gabi::call<void>(0xC0004658, (u8*)self + 0x8C);
    return self->mByte0x7A;
}

VERIFY(0x025DAE1C, mutexByte_025DAE1C);
