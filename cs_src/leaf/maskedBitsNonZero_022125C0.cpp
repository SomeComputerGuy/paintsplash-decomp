#include "paintsplash.h"
#include "Class_021EF95C.h"

static u32 maskedBitsNonZero_022125C0(Class_021EF95C* self, u32 shift)
{
    PAINTSPLASH_FUNC(0x022125C0, u32, self, shift);
    u32 selected = ((shift & 0x20u) ? (u32)self->field_0x568 : (u32)self->field_0x56C) & (1u << (shift & 31u));
    return (selected != 0u) ? 1u : 0u;
}

VERIFY(0x022125C0, maskedBitsNonZero_022125C0);
