#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Item0214F024);

struct Vtable0214F024 {
    u8 _pad0x5C[0x5C];
    be<u32> mFn0x5C;
};

struct Target0214F024 {
    u8 _pad0x04[4];
    gptr<Vtable0214F024> mVtable0x04;
};

struct ItemHolder0214F024 {
    u8 _pad0x09[9];
    be<u8> mFlag0x09;
    u8 _pad0x18[0x18 - 0x0A];
    gptr<Item0214F024> mItems0x18[1];
    u8 _pad0x88C[0x88C - 0x1C];
    be<s32> mCount0x88C;
};

PAINTSPLASH_OFFSET(ItemHolder0214F024, mFlag0x09, 0x09);
PAINTSPLASH_OFFSET(ItemHolder0214F024, mItems0x18, 0x18);
PAINTSPLASH_OFFSET(ItemHolder0214F024, mCount0x88C, 0x88C);
PAINTSPLASH_OFFSET(Target0214F024, mVtable0x04, 0x04);
PAINTSPLASH_OFFSET(Vtable0214F024, mFn0x5C, 0x5C);

static void dispatchItems0214F024(ItemHolder0214F024* self)
{
    PAINTSPLASH_FUNC(0x0214F024, void, self);
    if (self->mFlag0x09 == 0) return;
    for (s32 count = self->mCount0x88C, index = 0; index < count; ++index) {
        Item0214F024* item = self->mItems0x18[index].get();
        if (item != nullptr) {
            Target0214F024* target = gabi::call<Target0214F024*>(0x02135090, item);
            gabi::call<void>(target->mVtable0x04.get()->mFn0x5C, target);
            count = self->mCount0x88C;
        }
    }
}

VERIFY(0x0214F024, dispatchItems0214F024);
