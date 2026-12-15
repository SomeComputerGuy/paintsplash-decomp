#include "paintsplash.h"

struct Holder02249EAC {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
};

struct Object02249EAC {
    u8 _pad0x60[0x60];
    be<u32> mField0x60;
    gptr<Holder02249EAC> mHolder0x64;
    u8 _pad0x118[0xB0];
    be<f32> mFloat0x118;
    be<u8> mByte0x11C;
};

PAINTSPLASH_OFFSET(Object02249EAC, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object02249EAC, mHolder0x64, 0x64);
PAINTSPLASH_OFFSET(Object02249EAC, mFloat0x118, 0x118);
PAINTSPLASH_OFFSET(Object02249EAC, mByte0x11C, 0x11C);
PAINTSPLASH_OFFSET(Holder02249EAC, mFunc0x14, 0x14);

static constexpr u32 kStateGlobalAddr = 0x100B5EE8;

static u32 testFloatAgainstGlobal_02249EAC(u32 unusedArgR3, Object02249EAC* self)
{
    PAINTSPLASH_FUNC(0x02249EAC, u32, unusedArgR3, self);
    (void)unusedArgR3;
    if (self->mByte0x11C.get() != 0u) return 0;
    gabi::call_ptr<void>(self->mHolder0x64->mFunc0x14.get(), gabi::at<be<u32>>(gabi::ea(self) + 0x60u));
    u32 value = self->mField0x60;
    f32 result = gabi::call<f32>(0x023E0E48, gabi::load<u32>(kStateGlobalAddr), value);
    if (!(result > self->mFloat0x118.get())) return 0;
    return 1;
}

VERIFY(0x02249EAC, testFloatAgainstGlobal_02249EAC);
