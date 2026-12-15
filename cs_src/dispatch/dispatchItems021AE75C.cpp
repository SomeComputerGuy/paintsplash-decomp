#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Item021AE75C);

struct Vtable021AE75C {
    u8 _pad0x5C[0x5C];
    be<u32> mFn0x5C;
};

struct Target021AE75C {
    u8 _pad0x04[4];
    gptr<Vtable021AE75C> mVtable0x04;
};

struct ItemHolder021AE75C {
    u8 _pad0x01[1];
    be<u8> mFlag0x01;
    u8 _pad0x2BB4[0x2BB4 - 2];
    gptr<Item021AE75C> mItems0x2BB4[1];
    u8 _pad0x3414[0x3414 - 0x2BB8];
    be<s32> mCount0x3414;
};

PAINTSPLASH_OFFSET(ItemHolder021AE75C, mFlag0x01, 0x01);
PAINTSPLASH_OFFSET(ItemHolder021AE75C, mItems0x2BB4, 0x2BB4);
PAINTSPLASH_OFFSET(ItemHolder021AE75C, mCount0x3414, 0x3414);
PAINTSPLASH_OFFSET(Target021AE75C, mVtable0x04, 0x04);
PAINTSPLASH_OFFSET(Vtable021AE75C, mFn0x5C, 0x5C);

static void dispatchItems021AE75C(ItemHolder021AE75C* self)
{
    PAINTSPLASH_FUNC(0x021AE75C, void, self);
    if (self->mFlag0x01 == 0) return;
    for (s32 count = self->mCount0x3414, index = 0; index < count; ++index) {
        Item021AE75C* item = self->mItems0x2BB4[index].get();
        if (item != nullptr) {
            Target021AE75C* target = gabi::call<Target021AE75C*>(0x021349C0, item);
            gabi::call<void>(target->mVtable0x04.get()->mFn0x5C, target);
            count = self->mCount0x3414;
        }
    }
}

VERIFY(0x021AE75C, dispatchItems021AE75C);
