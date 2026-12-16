#include "paintsplash.h"

struct Mid022E2590 {
    u8 _pad0x124[0x124];
    be<u32> mFunc;
};

struct Obj022E2590 {
    u8 _pad0x974[0x974];
    gptr<Mid022E2590> mMid;
};

struct Slot022E2590 {
    be<u32> mObject;
};

PAINTSPLASH_OFFSET(Mid022E2590, mFunc, 0x124);
PAINTSPLASH_OFFSET(Obj022E2590, mMid, 0x974);

static void getSingletonViaLocal_022E2590(u32 unusedR3, u32 initialValue)
{
    PAINTSPLASH_FUNC(0x022E2590, void, unusedR3, initialValue);
    gabi::Local<Slot022E2590> slot;
    slot->mObject = initialValue;
    gabi::call<void>(0x022EE248, slot.get(), 0u);
    u32 result = gabi::call<u32>(0x022EAE10, (u32)slot->mObject);
    if (result != 0u) {
        Obj022E2590* object = gabi::at<Obj022E2590>((u32)slot->mObject);
        u32 func = object->mMid->mFunc;
        gabi::call_ptr<void>(func, object, 0u);
    }
}

VERIFY(0x022E2590, getSingletonViaLocal_022E2590);
