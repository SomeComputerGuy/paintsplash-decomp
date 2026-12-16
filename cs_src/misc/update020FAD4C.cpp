#include "paintsplash.h"

struct UpdateSelf020FAD4C {
    u8 _pad0xC[0xC];
    be<u32> mFlags0xC;
    be<u32> mInner0x10;
};

PAINTSPLASH_OFFSET(UpdateSelf020FAD4C, mFlags0xC, 0xC);
PAINTSPLASH_OFFSET(UpdateSelf020FAD4C, mInner0x10, 0x10);

static s32 update020FAD4C(UpdateSelf020FAD4C* self)
{
    PAINTSPLASH_FUNC(0x020FAD4C, s32, self);
    u32 base = (self->mFlags0xC = self->mFlags0xC & 0x7FFFFFFFu, gabi::ea(self));
    if (gabi::call<s32>(0x02027504, base + 8u) == 1) {
        u32 inner = self->mInner0x10;
        if (inner != 0) {
            u32 value = gabi::at<be<u32>>(inner)->get();
            if (value != 0) {
                gabi::call_ptr<void>(gabi::at<be<u32>>(gabi::at<be<u32>>(value)->get() + 0x24u)->get(), value, 1u);
            }
        }
    }
    if (gabi::call<s32>(0x02027504, base + 8u) == 1 &&
        gabi::at<be<u8>>(base + 0xDu)->get() == 0) {
        gabi::call<void>(0x020FAAEC, self);
    }
    s32 result = gabi::call<s32>(0x020274B4, base + 8u);
    if (result != 0) {
        return result;
    }
    if ((self->mFlags0xC & 0x40000000u) == 0) {
        self->mFlags0xC = self->mFlags0xC | 0x40000000u;
        gabi::call<void>(0x020FACFC, self);
    }
    return 0;
}

VERIFY(0x020FAD4C, update020FAD4C);
