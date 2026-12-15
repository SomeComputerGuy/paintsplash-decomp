#include "paintsplash.h"

struct Nested02051648 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x4];
    be<u16> mField0x10;
    be<u16> mField0x12;
    u8 _pad0x14[0x4];
    be<u16> mField0x18;
    u8 _pad0x1A[0x6];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

struct Owner02051648 {
    u8 _pad0x30[0x30];
    gptr<Nested02051648> mNested0x30;
};

PAINTSPLASH_OFFSET(Nested02051648, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Nested02051648, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Nested02051648, mField0x12, 0x12);
PAINTSPLASH_OFFSET(Nested02051648, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Nested02051648, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Nested02051648, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Owner02051648, mNested0x30, 0x30);

static u32 populateNestedFromTable_02051648(Owner02051648* self, u32 index, u32 valueA, u32 valueB)
{
    PAINTSPLASH_FUNC(0x02051648, u32, self, index, valueA, valueB);
    if ((s32)gabi::call<s32>(0x02050AE8, self) < 0) return 0u;
    u32 entry = (self->mNested0x30->mField0x8 = index, self->mNested0x30->mField0x18 = (u16)valueA, self->mNested0x30->mField0x10 = (u16)valueB, self->mNested0x30->mField0x12 = 0u, gabi::load<u32>(0x100051E0u + ((index << 4) & 0xFFFFFFF0u) + 4u));
    self->mNested0x30->mField0x20 = gabi::load<u32>(0x1000518Cu + ((entry << 2) & 0xFFFFFFFCu)), self->mNested0x30->mField0x24 = gabi::load<u32>(0x100051E0u + ((index << 4) & 0xFFFFFFF0u) + 8u);
    return self->mNested0x30->mField0x24.get();
}

VERIFY(0x02051648, populateNestedFromTable_02051648);
