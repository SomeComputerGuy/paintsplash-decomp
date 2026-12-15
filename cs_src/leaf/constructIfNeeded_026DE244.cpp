#include "paintsplash.h"

struct Self026DE244 {
    u8 _pad0x708[0x708];
    be<u8> mField0x708;
    be<u8> mField0x709;
};

struct StackArgs026DE244 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Self026DE244, mField0x708, 0x708);
PAINTSPLASH_OFFSET(Self026DE244, mField0x709, 0x709);

static u32 constructIfNeeded_026DE244(Self026DE244* self, u32 arg2, u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x026DE244, u32, self, arg2, arg3, arg4, arg5);
    u32 selfAddr = gabi::ea(self);
    if (self->mField0x709 != 0) {
        gabi::call<void>(0x026DE1F0, self);
    }
    self->mField0x708 = 0;
    gabi::Local<StackArgs026DE244> stackArgs;
    stackArgs->mField0x0 = arg2, stackArgs->mField0x4 = arg3, stackArgs->mField0x8 = arg4, stackArgs->mField0xC = arg5, stackArgs->mField0x10 = 0x100AA5FCu;
    if (gabi::call<u32>(0x0274F528, selfAddr + 4, stackArgs.get()) == 0) {
        return 0;
    }
    gabi::call<void>(0x0274F5E8, selfAddr + 4);
    self->mField0x709 = 1;
    return 1;
}

VERIFY(0x026DE244, constructIfNeeded_026DE244);
