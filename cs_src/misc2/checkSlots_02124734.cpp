#include "paintsplash.h"

struct Owner02124734 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x28[0x28];
    be<u8> mField0x40;
    be<u8> mField0x41;
    be<u8> mField0x42;
};

PAINTSPLASH_OFFSET(Owner02124734, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Owner02124734, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Owner02124734, mField0x41, 0x41);
PAINTSPLASH_OFFSET(Owner02124734, mField0x42, 0x42);

static u32 checkSlots_02124734(Owner02124734* self)
{
    PAINTSPLASH_FUNC(0x02124734, u32, self);
    if (self->mField0x40.get() == 0) return 1u;
    for (u32 i = 0u; i < 27u; i += 1u) {
        u32 entry = gabi::call<u32>(0x0212EAD8, self->mField0x14.get(), i);
        if ((s32)entry == 0) continue;
        u32 checked = gabi::call<u32>(0x021B5890, entry);
        if ((s32)checked != 0) continue;
        u32 result = gabi::call<u32>(0x02133F90, entry);
        if ((s32)result != 0) return 0u;
    }
    return (u32)self->mField0x42.get();
}

VERIFY(0x02124734, checkSlots_02124734);
