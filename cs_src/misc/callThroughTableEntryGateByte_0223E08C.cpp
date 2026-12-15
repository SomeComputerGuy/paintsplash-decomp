#include "paintsplash.h"

struct Entry0223E08C {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

struct Owner0223E08C {
    u8 _pad0x170[0x170];
    be<u32> mField0x170;
    u8 _pad0x180[0xC];
    gptr<Entry0223E08C> mTable0x180;
    u8 _pad0x19C[0x18];
    be<u32> mIndex0x19C;
};

PAINTSPLASH_OFFSET(Owner0223E08C, mField0x170, 0x170);
PAINTSPLASH_OFFSET(Owner0223E08C, mTable0x180, 0x180);
PAINTSPLASH_OFFSET(Owner0223E08C, mIndex0x19C, 0x19C);
PAINTSPLASH_OFFSET(Entry0223E08C, mField0x37C, 0x37C);

static u32 callThroughTableEntryGateByte_0223E08C(Owner0223E08C* self)
{
    PAINTSPLASH_FUNC(0x0223E08C, u32, self);
    if (*gabi::at<be<u8>>(0x100B47F0u) == 0) {
        return gabi::ea(self);
    }
    u32 entryAddr = gabi::load<u32>(gabi::ea(self->mTable0x180.get()) + (self->mIndex0x19C << 2));
    u32 target = gabi::at<Entry0223E08C>(entryAddr)->mField0x37C;
    return gabi::call<u32>(0x02242BCC, target, self->mField0x170.get());
}

VERIFY(0x0223E08C, callThroughTableEntryGateByte_0223E08C);
