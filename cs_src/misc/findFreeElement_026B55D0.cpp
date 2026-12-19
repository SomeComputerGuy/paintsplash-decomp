#include "paintsplash.h"
#include "Class_026B6390.h"

static u32 findFreeElement_026B55D0(Class_026B6390* self, u32* out)
{
    PAINTSPLASH_FUNC(0x026B55D0, u32, self, out);
    s32 countValue = (s32)self->field_0x14;
    u32 negOne = (u32)(countValue >> 31) & 1u;
    u32 nonzero = (u32)(((countValue | -countValue) >> 31) & 1) | negOne;
    u32 takeOne = negOne | (1u - nonzero);
    u32 remaining = takeOne | ((u32)countValue & (takeOne - 1u));
    while (true) {
        s32 index = (s32)self->field_0x18 + 1;
        if (index < countValue) {
            self->field_0x18 = (u32)index;
        } else {
            index = 0;
            self->field_0x18 = 0;
        }
        u32 elemAddr = (u32)self->field_0x10 + (u32)index * 0x2CCu;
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
