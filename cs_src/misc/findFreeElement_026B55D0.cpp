#include "paintsplash.h"

struct Pool026B55D0 {
    u8 _pad0x10[0x10];
    be<u32> mBase0x10;
    be<u32> mCount0x14;
    be<u32> mIndex0x18;
};

PAINTSPLASH_OFFSET(Pool026B55D0, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(Pool026B55D0, mCount0x14, 0x14);
PAINTSPLASH_OFFSET(Pool026B55D0, mIndex0x18, 0x18);

static u32 findFreeElement_026B55D0(Pool026B55D0* self, u32* out)
{
    PAINTSPLASH_FUNC(0x026B55D0, u32, self, out);
    s32 countValue = (s32)self->mCount0x14;
    u32 negOne = (u32)(countValue >> 31) & 1u;
    u32 nonzero = (u32)(((countValue | -countValue) >> 31) & 1) | negOne;
    u32 takeOne = negOne | (1u - nonzero);
    u32 remaining = takeOne | ((u32)countValue & (takeOne - 1u));
    while (true) {
        s32 index = (s32)self->mIndex0x18 + 1;
        if (index < countValue) {
            self->mIndex0x18 = (u32)index;
        } else {
            index = 0;
            self->mIndex0x18 = 0;
        }
        u32 elemAddr = (u32)self->mBase0x10 + (u32)index * 0x2CCu;
        if (gabi::load<u32>(elemAddr + 0x1DCu) == 0 && gabi::load<u8>(elemAddr + 7u) == 0) {
            gabi::store<u32>(gabi::ea(out), elemAddr);
            if (elemAddr == 0) {
                gabi::call<void>(0x026B8AE8, 0x100A67B8u);
                return 0;
            }
            return elemAddr;
        }
        remaining -= 1u;
        if (remaining == 0) {
            break;
        }
    }
    gabi::store<u32>(gabi::ea(out), 0u);
    gabi::call<void>(0x026B8AE8, 0x100A67B8u);
    return 0;
}

VERIFY(0x026B55D0, findFreeElement_026B55D0);
