#include "paintsplash.h"

struct DelegateTable0244331C {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
    u8 _pad0x10[0x8];
    be<u32> mFunc0x18;
    be<u32> mFunc0x1C;
};

struct DelegateInner0244331C {
    u8 _pad0xB44[0xB44];
    gptr<DelegateTable0244331C> mTable0xB44;
};

struct DelegateSelf0244331C {
    u8 _pad0x4C[0x4C];
    gptr<DelegateInner0244331C> mInner0x4C;
};

struct SystemInfo0244331C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(DelegateTable0244331C, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(DelegateTable0244331C, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(DelegateInner0244331C, mTable0xB44, 0xB44);
PAINTSPLASH_OFFSET(DelegateSelf0244331C, mInner0x4C, 0x4C);

static void waitForDelegate1C_0244331C(DelegateSelf0244331C* self)
{
    PAINTSPLASH_FUNC(0x0244331C, void, self);
    DelegateInner0244331C* inner = self->mInner0x4C.get();
    if (inner == nullptr)
        return;
    gabi::call_ptr<u32>(inner->mTable0xB44->mFunc0xC, inner, 2u);
    inner = self->mInner0x4C.get();
    if (gabi::call_ptr<u32>(inner->mTable0xB44->mFunc0x1C, inner) != 0)
        return;
    for (;;) {
        SystemInfo0244331C* info = gabi::call<SystemInfo0244331C*>(0xC0004690);
        u32 value = info->mField0x0;
        Pair32 result = gabi::call<Pair32>(0x0274E044, 0u, value >> 2, 0u, 1000u);
        gabi::call<void>(0xC0004798, result.r3, result.r4);
        inner = self->mInner0x4C.get();
        if (gabi::call_ptr<u32>(inner->mTable0xB44->mFunc0x1C, inner) != 0)
            break;
    }
}

VERIFY(0x0244331C, waitForDelegate1C_0244331C);
