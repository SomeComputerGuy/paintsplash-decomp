#include "paintsplash.h"

struct Object022D91E8 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Object022D91E8, mVtable0x4, 0x4);

static be<u32>* const kManagerSlot022D91E8 = gabi::at<be<u32>>(0x100B5EFCu);

static void constructNamed_022D91E8(Object022D91E8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022D91E8, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x4 = 0x10032E70u;
    gabi::call<void>(0x0228CD18, kManagerSlot022D91E8->get());
    gabi::call<void>(0x022509B8, gabi::at<be<u8>>(gabi::ea(self) + 0xCu));
    gabi::call<void>(0x02250A70, gabi::at<be<u8>>(gabi::ea(self) + 0xCu), 2u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022D91E8, constructNamed_022D91E8);
