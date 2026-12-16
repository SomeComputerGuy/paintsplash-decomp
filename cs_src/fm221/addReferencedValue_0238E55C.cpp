#include "paintsplash.h"

struct Base0238E55C {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

struct Arg5Holder0238E55C {
    gptr<Base0238E55C> mField0x0;
};

struct Inner0238E55C {
    be<u32> mField0x0;
};

struct Arg6Holder0238E55C {
    u8 _pad0x28[0x28];
    gptr<Inner0238E55C> mField0x28;
};

struct Mgr0238E55C {
    u8 _pad0x114[0x114];
    be<u32> mFunc0x114;
};

struct Self0238E55C {
    u8 _pad0x24[0x24];
    gptr<Mgr0238E55C> mField0x24;
    u8 _pad0x28[0x5C];
    be<u32> mField0x84;
    u8 _pad0x88[0xC];
    be<u16> mField0x94;
};

PAINTSPLASH_OFFSET(Self0238E55C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self0238E55C, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Self0238E55C, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Arg6Holder0238E55C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Mgr0238E55C, mFunc0x114, 0x114);
PAINTSPLASH_OFFSET(Base0238E55C, mField0x24, 0x24);

static u32 addReferencedValue0238E55C(Self0238E55C* self, u32 unusedArg4, Arg5Holder0238E55C* arg5, Arg6Holder0238E55C* arg6)
{
    PAINTSPLASH_FUNC(0x0238E55C, u32, self, unusedArg4, arg5, arg6);
    if (arg6->mField0x28->mField0x0.get() != 0) {
        gabi::call<void>(0x0237F3C0, arg6);
        Base0238E55C* base = arg5->mField0x0; u32 offset = base->mField0x24.get(); u32 address = 0;
        if (offset != 0) {
            address = gabi::ea(base) + 0x24u + offset;
        }
        u32 value = gabi::at<be<u16>>(address + 0xCu)->get(); u32 sum = (u32)self->mField0x94.get() + value; self->mField0x94 = (u16)sum;
        return sum & 0xFFFFu;
    }
    u32 func = self->mField0x24->mFunc0x114.get(); u32 bit = (self->mField0x84.get() >> 3) & 1u; u32 added = gabi::call_ptr<u32>(func, self, unusedArg4, arg5, bit); u32 sum = (u32)self->mField0x94.get() + added; self->mField0x94 = (u16)sum;
    return sum & 0xFFFFu;
}

VERIFY(0x0238E55C, addReferencedValue0238E55C);
