#include "paintsplash.h"
#include "Class_021C74B4.h"

static void callEachEntryInTable_0238E89C(Class_021C74B4* self)
{
    PAINTSPLASH_FUNC(0x0238E89C, void, self);
    for (u32 i = 0u; i < (u32)self->field_0x44_u16; i++) {
        gabi::call<u32>(0x0237F3A0u, gabi::load<u32>((u32)self->field_0x68 + i * 4u));
    }
}

VERIFY(0x0238E89C, callEachEntryInTable_0238E89C);
