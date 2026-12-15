#include "paintsplash.h"

struct Inner0214FF38 {
    u8 _pad0x0[0x1];
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x3[0x2ED];
    be<u32> mField0x2F0;
    be<u32> mField0x2F4;
};

PAINTSPLASH_OFFSET(Inner0214FF38, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Inner0214FF38, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Inner0214FF38, mField0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Inner0214FF38, mField0x2F4, 0x2F4);

static u32 decomp0214FF38(Inner0214FF38* self)
{
    PAINTSPLASH_FUNC(0x0214FF38, u32, self);
    if (self->mField0x1 == 0)
        return 0;
    if (self->mField0x2 != 0)
        return 1;
    if (((u32)self->mField0x2F0 | (u32)self->mField0x2F4) != 0) {
        u32 inner = gabi::ea(self) + 0x2F0;
        if (gabi::call<u32>(0x02414A40, inner) != 0) {
            u32 obj = gabi::call<u32>(0x02134AD0, gabi::call<u32>(0x02414A40, inner));
            u32 fn = gabi::load<u32>(gabi::load<u32>(obj + 4) + 0x34);
            if (gabi::call_ptr<u32>(fn, obj) == 0)
                return 0;
            u32 obj2 = gabi::call<u32>(0x02134AD0, gabi::call<u32>(0x02414A40, inner));
            gabi::call<u32>(0x02163850, obj2, 0x4Bu);
        }
    }
    self->mField0x2 = 1;
    return 1;
}

VERIFY(0x0214FF38, decomp0214FF38);
