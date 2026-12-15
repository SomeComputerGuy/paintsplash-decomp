#include "paintsplash.h"

struct EntryTarget02162EB4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(EntryTarget02162EB4, mField0x10, 0x10);

struct EntryInner02162EB4 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(EntryInner02162EB4, mField0x3C, 0x3C);

struct EntryOwner02162EB4 {
    u8 _pad0x4[0x4];
    gptr<EntryInner02162EB4> mField0x4;
    u8 _pad0x8[0x57C4];
    be<u32> mField0x57CC;
};

PAINTSPLASH_OFFSET(EntryOwner02162EB4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(EntryOwner02162EB4, mField0x57CC, 0x57CC);

static s32 checkEntry_02162EB4(EntryOwner02162EB4* self, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02162EB4, s32, self, arg2);
    u32 fnAddr = self->mField0x4->mField0x3C;
    if (gabi::call_ptr<s32>(fnAddr, self) == 0) {
        return 0;
    }
    u32 selfAddr = gabi::ea(self);
    u32 entryBase = selfAddr + (u32)self->mField0x57CC * 0x28u;
    s32 limit = (s32)gabi::load<u32>(entryBase + 0x40);
    if (!(arg2 < limit)) {
        return 1;
    }
    if (gabi::call<s32>(0x02162EAC, self) == 0) {
        return 1;
    }
    EntryTarget02162EB4* target = gabi::at<EntryTarget02162EB4>(entryBase + 0x28);
    if (target->mField0x10 == 0) {
        return 1;
    }
    if (gabi::call<s32>(0x021C7688, (u32)target->mField0x10, arg2) == 0) {
        return 1;
    }
    return gabi::call<s32>(0x021C7658, (u32)target->mField0x10, arg2);
}

VERIFY(0x02162EB4, checkEntry_02162EB4);
