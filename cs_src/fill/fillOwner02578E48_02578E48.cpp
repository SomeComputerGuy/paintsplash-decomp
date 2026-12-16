#include "paintsplash.h"

struct FlaggedObject02578E48 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct LinkedObject02578E48 {
    u8 _pad0x14[0x14];
    gptr<void> mField0x14;
};

struct HeldObject02578E48 {
    u8 _pad0x14[0x14];
    gptr<LinkedObject02578E48> mNext0x14;
};

struct Pair02578E48 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct Owner02578E48 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    gptr<LinkedObject02578E48> mThird0x8;
    be<u32> mFourth0xC;
};

PAINTSPLASH_OFFSET(FlaggedObject02578E48, mField0x14, 0x14);
PAINTSPLASH_OFFSET(HeldObject02578E48, mNext0x14, 0x14);
PAINTSPLASH_OFFSET(Owner02578E48, mThird0x8, 0x8);

static void fillOwner02578E48_02578E48(Owner02578E48* self)
{
    PAINTSPLASH_FUNC(0x02578E48, void, self);
    FlaggedObject02578E48* flagged = gabi::call<FlaggedObject02578E48*>(0x0211CF98, gabi::at<void>(*gabi::at<be<u32>>(0x100B5F3Cu)));
    u32 index = (*gabi::at<be<u32>>(gabi::ea(flagged) + 0x14u) = 1, 0u), remaining = 4;
    void* found = (index, nullptr);
    for (;;) {
        found = gabi::call<void*>(0x02318160, gabi::at<void>(*gabi::at<be<u32>>(0x100B5F08u)), index);
        if (found)
            break;
        remaining--, index++;
        if ((s32)remaining == 0)
            break;
    }
    void* held = gabi::call<void*>(0x0231771C, found);
    if (held)
        held = gabi::call<void*>(0x022692E4, held);
    gabi::Local<Pair02578E48> pair;
    u32 first = (gabi::call<void*>(0x02414A6C, (pair->mFirst0x0 = 0, pair->mSecond0x4 = 0, pair.get()), held), pair->mFirst0x0), second = pair->mSecond0x4;
    if ((s32)gabi::ea(held) != 0)
        held = gabi::at<HeldObject02578E48>(gabi::ea(held))->mNext0x14.get();
    self->mFirst0x0 = first, self->mSecond0x4 = second, self->mThird0x8 = gabi::at<LinkedObject02578E48>(gabi::ea(held)), self->mFourth0xC = 0;
}

VERIFY(0x02578E48, fillOwner02578E48_02578E48);
