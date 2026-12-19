#include "paintsplash.h"
#include "Class_10011048.h"

PAINTSPLASH_OPAQUE(TargetObject020E828C);

struct Entry020E828C {
    u8 _pad0xDC[0xDC];
    gptr<TargetObject020E828C> mPtr0xDC;
};

PAINTSPLASH_OFFSET(Entry020E828C, mPtr0xDC, 0xDC);

static void call020E81E8WithTableEntry_020E828C(Class_10011048* self, u32 index, u32 arg3)
{
    PAINTSPLASH_FUNC(0x020E828C, void, self, index, arg3);
    Entry020E828C* entry = gabi::at<Entry020E828C>(gabi::load<u32>(self->mTable0x4A8 + (index << 2)));
    gabi::call<void>(0x020E81E8, self, entry->mPtr0xDC.get(), entry, arg3);
}

VERIFY(0x020E828C, call020E81E8WithTableEntry_020E828C);
