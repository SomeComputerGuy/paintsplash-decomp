#include "paintsplash.h"

struct DelegateTable0244327C {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
    be<u32> mFunc0x10;
    be<u32> mFunc0x14;
};

struct DelegateInner0244327C {
    u8 _pad0xB44[0xB44];
    gptr<DelegateTable0244327C> mTable0xB44;
};

struct DelegateSelf0244327C {
    u8 _pad0x4C[0x4C];
    gptr<DelegateInner0244327C> mInner0x4C;
};

struct SystemInfo0244327C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(DelegateTable0244327C, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(DelegateTable0244327C, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(DelegateInner0244327C, mTable0xB44, 0xB44);
PAINTSPLASH_OFFSET(DelegateSelf0244327C, mInner0x4C, 0x4C);

static void waitForDelegate0244327C(DelegateSelf0244327C* self)
{
    PAINTSPLASH_FUNC(0x0244327C, void, self);
    DelegateInner0244327C* inner = self->mInner0x4C.get();
    if (inner == nullptr)
        return;
    gabi::call_ptr<u32>(inner->mTable0xB44->mFunc0xC, inner, 0u);
    inner = self->mInner0x4C.get();
    if (gabi::call_ptr<u32>(inner->mTable0xB44->mFunc0x14, inner) != 0)
        return;
    for (;;) {
        SystemInfo0244327C* info = gabi::call<SystemInfo0244327C*>(0xC0004690);
        u32 value = info->mField0x0;
        Pair32 result = gabi::call<Pair32>(0x0274E044, 0u, value >> 2, 0u, 1000u);
        gabi::call<void>(0xC0004798, result.r3, result.r4);
        inner = self->mInner0x4C.get();
        if (gabi::call_ptr<u32>(inner->mTable0xB44->mFunc0x14, inner) != 0)
            break;
    }
}

VERIFY(0x0244327C, waitForDelegate0244327C);
