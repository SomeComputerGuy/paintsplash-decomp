#include "paintsplash.h"
#include "g_globals.h"

struct Object023E0518 {
    u8 _pad0x48B8C8[0x48B8C8];
    be<u32> mField0x48B8C8;
};

PAINTSPLASH_OFFSET(Object023E0518, mField0x48B8C8, 0x48B8C8);

static void callWithSubObjectAndCheckFlags_023E0518(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023E0518, void, self, argument);
    Object023E0518* object = gabi::at<Object023E0518>(gabi::ea(self));
    u8* subObject;
    {
        subObject = gabi::at<u8>(gabi::ea(self) + 0x45F4B8u);
    }
    gabi::call<void>(0x02402444, subObject);
    u32 loadedValue = object->mField0x48B8C8.get();
    gabi::call<void>(0x023F52D0, loadedValue, subObject, argument);
    gabi::call<void>(0x02402558, subObject);
    if (g_100B59C2.get() != 0 && gabi::load<u8>(gabi::ea(self) + 0x48AC21u) != 0) {
        gabi::call<void>(0x02402558, gabi::at<u8>(gabi::ea(self) + 0x48AA34u));
    }
}

VERIFY(0x023E0518, callWithSubObjectAndCheckFlags_023E0518);
