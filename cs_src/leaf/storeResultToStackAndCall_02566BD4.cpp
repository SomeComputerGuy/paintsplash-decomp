#include "paintsplash.h"

struct StackSlot02566BD4 {
    be<u32> mValue0x00;
};

struct FlaggedObject {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject, mField0x14, 0x14);

static void setFlagOnGlobal_0211CF98()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject>(flagged)->mField0x14 = 1u;
}

static void storeResultToStackAndCall_02566BD4(u32 arg3)
{
    PAINTSPLASH_FUNC(0x02566BD4, void, arg3);
    gabi::Local<StackSlot02566BD4> slot;
    slot->mValue0x00 = gabi::call<u32>(0x0226DBCC, arg3);
    gabi::call<void>(0x022EF824, gabi::ea(slot.get()));
    setFlagOnGlobal_0211CF98();
}

VERIFY(0x02566BD4, storeResultToStackAndCall_02566BD4);
