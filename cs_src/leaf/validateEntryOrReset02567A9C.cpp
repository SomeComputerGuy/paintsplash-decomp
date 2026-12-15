#include "paintsplash.h"

struct Object02567A9C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Object02567A9C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object02567A9C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object02567A9C, mField0x08, 0x08);

static u32 rotatedClz02567A9C(u32 value)
{
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

static void validateEntryOrReset02567A9C(Object02567A9C* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02567A9C, void, self, flag);
    u32 combined = self->mField0x00.get() | self->mField0x04.get();
    if (rotatedClz02567A9C(combined) == 0u) {
        u32 entry = gabi::call<u32>(0x02414A40u, self);
        if (entry != 0u && gabi::load<u32>(entry) != 0u && gabi::load<u32>(entry + 0x14u) == self->mField0x08.get()) {
            u32 converted = gabi::call<u32>(0x0226DBCCu, self);
            u32 target = gabi::call<u32>(0x0225A598u, converted);
            gabi::store<u8>(target + 0xE4u, 0u);
            if ((s32)flag == 0) {
                gabi::call<void>(0x022EB01Cu, converted, 0x13u, 1u);
            } else {
                u32 flagged = gabi::call<u32>(0x0225B5D8u, converted);
                u32 global;
                gabi::store<u32>(flagged + 0x18u, gabi::load<u32>(flagged + 0x18u) | 0x20000000u), global = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)), gabi::store<u32>(global + 0x14u, 1u);
                return;
            }
        }
    }
    u32 global = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(global + 0x14u, 1u);
}

VERIFY(0x02567A9C, validateEntryOrReset02567A9C);
