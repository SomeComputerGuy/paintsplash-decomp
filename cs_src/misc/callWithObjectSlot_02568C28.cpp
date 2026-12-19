#include "paintsplash.h"
#include "g_globals.h"

struct Obj02568C28 {
    u8 _opaque;
};

struct U32Slot02568C28 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(U32Slot02568C28, mValue, 0x0);

struct Flagged02568C28 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged02568C28, mField0x14, 0x14);

static void callWithObjectSlot_02568C28(Obj02568C28* argument)
{
    PAINTSPLASH_FUNC(0x02568C28, void, argument);
    Obj02568C28* object = gabi::call<Obj02568C28*>(0x0226DBCC, argument);
    gabi::FrameLocal<U32Slot02568C28> slot(sizeof(u64));
    slot->mValue = gabi::ea(object);
    gabi::call<void>(0x022EE734, slot.get(), 0u);
    gabi::at<Flagged02568C28>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
}

VERIFY(0x02568C28, callWithObjectSlot_02568C28);
