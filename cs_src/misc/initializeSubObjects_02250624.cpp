#include "paintsplash.h"

struct SubObject02250624 {
    u8 _data[0x0C];
};
struct Object02250624 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    u8 _pad0x08[0x20];
    SubObject02250624 mSubObject0x28;
    SubObject02250624 mSubObject0x34;
    SubObject02250624 mSubObject0x40;
};
PAINTSPLASH_OFFSET(Object02250624, mSubObject0x28, 0x28);
PAINTSPLASH_OFFSET(Object02250624, mSubObject0x34, 0x34);
PAINTSPLASH_OFFSET(Object02250624, mSubObject0x40, 0x40);

static void initializeSubObjects_02250624(Object02250624* self)
{
    PAINTSPLASH_FUNC(0x02250624, void, self);
    gabi::call<void>(0x02250414u, &self->mSubObject0x28);
    gabi::call<void>(0x02250414u, &self->mSubObject0x34);
    gabi::call<void>(0x02250424u, &self->mSubObject0x40, self->mField0x00.get(), self->mField0x04.get());
}
VERIFY(0x02250624, initializeSubObjects_02250624);
