#include "paintsplash.h"

struct EntryArrayObject02665E34 {
    u8 _pad0x8[8];
    be<u8> mModeByte0x8;
    u8 _pad0xC[3];
    be<u32> mField0xC;
    u8 _pad0x350[0x350 - 0x10];
    be<s32> mLimit0x350;
};

PAINTSPLASH_OFFSET(EntryArrayObject02665E34, mModeByte0x8, 8);
PAINTSPLASH_OFFSET(EntryArrayObject02665E34, mField0xC, 0xC);
PAINTSPLASH_OFFSET(EntryArrayObject02665E34, mLimit0x350, 0x350);

static void callArrayEntries_02665E34(EntryArrayObject02665E34* self, u32 mode, u32 flag)
{
    PAINTSPLASH_FUNC(0x02665E34, void, self, mode, flag);
    if ((u32)self->mModeByte0x8 == mode && flag == 0u)
        return;
    u32 ptr = gabi::ea(self) + 0xCu;
    for (u32 count = 0x28u; count != 0u; count--) {
        ptr += 4u;
        u32 entry = gabi::load<u32>(ptr);
        if (entry != 0u)
            gabi::call<void>(0x0263FF60, entry, mode);
    }
    s32 limit = self->mLimit0x350, index = 0;
    if (index < limit) {
        u32 ptr2 = gabi::ea(self) + 0x14Cu;
        for (;;) {
            ptr2 += 4u;
            u32 entry = gabi::load<u32>(ptr2);
            if (entry != 0u) {
                gabi::call<void>(0x02673CFC, entry, mode);
                limit = self->mLimit0x350;
            }
            index++;
            if (!(index < limit))
                break;
        }
    }
    gabi::call<void>(0x0264EF70, (u32)self->mField0xC, mode);
    self->mModeByte0x8 = (u8)mode;
}

VERIFY(0x02665E34, callArrayEntries_02665E34);
