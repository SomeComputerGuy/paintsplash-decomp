#include "paintsplash.h"
#include "g_globals.h"

struct Obj025687A0 {
    u8 _opaque;
};

struct U32Slot025687A0 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(U32Slot025687A0, mValue, 0x0);

struct Flagged025687A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged025687A0, mField0x14, 0x14);

static constexpr u32 kLocalOffset025687A0 = 8;

static void callWithObjectSlot_025687A0(Obj025687A0* argument)
{
    PAINTSPLASH_FUNC(0x025687A0, void, argument);
    Obj025687A0* object = gabi::call<Obj025687A0*>(0x0226DBCC, argument);
    gabi::FrameLocal<U32Slot025687A0> slot(kLocalOffset025687A0);
    slot->mValue = gabi::ea(object);
    Flagged025687A0* flagged;
    flagged = gabi::at<Flagged025687A0>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    flagged->mField0x14 = 1;
    gabi::call<void>(0x022EE1CC, slot.get());
}

VERIFY(0x025687A0, callWithObjectSlot_025687A0);
