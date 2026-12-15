#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Item0214EF8C);

struct Vtable0214EF8C {
    u8 _pad0x54[0x54];
    be<u32> mFn0x54;
};

struct Target0214EF8C {
    u8 _pad0x04[4];
    gptr<Vtable0214EF8C> mVtable0x04;
};

struct ItemHolder0214EF8C {
    u8 _pad0x09[9];
    be<u8> mFlag0x09;
    u8 _pad0x18[0x18 - 0x0A];
    gptr<Item0214EF8C> mItems0x18[1];
    u8 _pad0x88C[0x88C - 0x1C];
    be<s32> mCount0x88C;
};

PAINTSPLASH_OFFSET(ItemHolder0214EF8C, mFlag0x09, 0x09);
PAINTSPLASH_OFFSET(ItemHolder0214EF8C, mItems0x18, 0x18);
PAINTSPLASH_OFFSET(ItemHolder0214EF8C, mCount0x88C, 0x88C);
PAINTSPLASH_OFFSET(Target0214EF8C, mVtable0x04, 0x04);
PAINTSPLASH_OFFSET(Vtable0214EF8C, mFn0x54, 0x54);

static void dispatchItems0214EF8C(ItemHolder0214EF8C* self)
{
    PAINTSPLASH_FUNC(0x0214EF8C, void, self);
    if (self->mFlag0x09 == 0) return;
    for (s32 count = self->mCount0x88C, index = 0; index < count; ++index) {
        Item0214EF8C* item = self->mItems0x18[index].get();
        if (item != nullptr) {
            Target0214EF8C* target = gabi::call<Target0214EF8C*>(0x02135090, item);
            gabi::call<void>(target->mVtable0x04.get()->mFn0x54, target);
            count = self->mCount0x88C;
        }
    }
}

VERIFY(0x0214EF8C, dispatchItems0214EF8C);
