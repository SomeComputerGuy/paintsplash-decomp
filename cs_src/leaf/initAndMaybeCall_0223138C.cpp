#include "paintsplash.h"
struct Dst0223138C {
    u8 _pad0x38[0x38];
    be<u8> mFlag0x38; u8 _pad0x39[1]; be<u8> mFlag0x3A;
    u8 _pad0x3B[0x5];
    be<u32> mFirst0x40;
    be<u32> mSecond0x44;
    be<u8> mFlag0x48;
};
struct Src0223138C {
    be<u32> mFirst;
    be<u32> mSecond;
};
PAINTSPLASH_OFFSET(Dst0223138C, mFirst0x40, 0x40);
PAINTSPLASH_OFFSET(Dst0223138C, mFlag0x48, 0x48);
static u32 initAndMaybeCall_0223138C(Dst0223138C* self, Src0223138C* src, u32 arg)
{
    PAINTSPLASH_FUNC(0x0223138C, u32, self, src, arg);
    u32 first = src->mFirst, second = src->mSecond;
    self->mFlag0x3A = 1, self->mFirst0x40 = first;
    self->mFlag0x38 = self->mFlag0x3A, self->mSecond0x44 = second;
    if (arg == 0u) { self->mFlag0x48 = 0; return gabi::ea(self); }
    return gabi::call<u32>(0x02746684, gabi::ea(self) + 0x48u, arg);
}
VERIFY(0x0223138C, initAndMaybeCall_0223138C);
