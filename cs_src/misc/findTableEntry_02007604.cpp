#include "paintsplash.h"

struct TableOwner02007604 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

struct TableHeader02007604 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct FallbackObject02007604 {
    be<u32> mField0x0;
};

struct FallbackVtable02007604 {
    u8 _pad0x10C[0x10C];
    be<u32> mField0x10C;
};

PAINTSPLASH_OFFSET(TableOwner02007604, mField0xC, 0xC);
PAINTSPLASH_OFFSET(TableHeader02007604, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FallbackVtable02007604, mField0x10C, 0x10C);

static u32 findTableEntry_02007604(TableOwner02007604* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02007604, u32, self, index);
    u32 table = self->mField0xC;
    if (table != 0u) {
        u32 limit = gabi::at<TableHeader02007604>(table)->mField0x4;
        if (index < limit) {
            if ((self->mField0x14 & 0x1C000000u) != 0u && (self->mField0x14 & 0x40000000u) == 0u) {
                return gabi::load<u32>(table + 8u + self->mField0x10 * index);
            }
            return table + 8u + self->mField0x10 * index;
        }
    }
    u32 fallback = gabi::call<u32>(0x0209E3CC, self);
    if (fallback == 0u) {
        return 0u;
    }
    u32 vtable = gabi::at<FallbackObject02007604>(fallback)->mField0x0;
    u32 function = gabi::at<FallbackVtable02007604>(vtable)->mField0x10C;
    gabi::call_ptr<void>(function, fallback, 0x10001D40u);
    return 0u;
}

VERIFY(0x02007604, findTableEntry_02007604);
