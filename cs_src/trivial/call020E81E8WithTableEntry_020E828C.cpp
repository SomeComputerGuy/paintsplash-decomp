#include "paintsplash.h"

PAINTSPLASH_OPAQUE(TargetObject020E828C);

struct Entry020E828C {
    u8 _pad0xDC[0xDC];
    gptr<TargetObject020E828C> mPtr0xDC;
};

struct Object020E828C {
    u8 _pad0x4A8[0x4A8];
    be<u32> mTable0x4A8;
};

PAINTSPLASH_OFFSET(Entry020E828C, mPtr0xDC, 0xDC);
PAINTSPLASH_OFFSET(Object020E828C, mTable0x4A8, 0x4A8);

static void call020E81E8WithTableEntry_020E828C(Object020E828C* self, u32 index, u32 arg3)
{
    PAINTSPLASH_FUNC(0x020E828C, void, self, index, arg3);
    Entry020E828C* entry = gabi::at<Entry020E828C>(gabi::load<u32>(self->mTable0x4A8 + (index << 2)));
    gabi::call<void>(0x020E81E8, self, entry->mPtr0xDC.get(), entry, arg3);
}

VERIFY(0x020E828C, call020E81E8WithTableEntry_020E828C);
