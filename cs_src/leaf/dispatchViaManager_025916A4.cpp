#include "paintsplash.h"
#include "g_globals.h"
struct Manager025916A4 {
    u8 _pad0x2C[0x2C];
    gfn mSlot0x2CField;
};
struct Object025916A4 {
    u8 _pad0x44[0x44];
    gptr<Manager025916A4> mPtr0x44;
};
struct Wrapper025916A4 {
    gptr<Object025916A4> mPtr0x0;
};
PAINTSPLASH_OFFSET(Object025916A4, mPtr0x44, 0x44);
PAINTSPLASH_OFFSET(Wrapper025916A4, mPtr0x0, 0);
static void dispatchViaManager_025916A4(Wrapper025916A4* wrapper, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x025916A4, void, wrapper, arg4, arg5); Object025916A4* object = wrapper->mPtr0x0.get();
    if (object) {
        u32 tableAddr = object->mPtr0x44.v.get(); u32 converted = gabi::call<u32>(0x0211E564, arg4); u32 function = gabi::load<u32>(tableAddr + 0x2Cu);
        gabi::call_ptr<void>(function, object, converted, arg5, 1u);
    }
    u32 state = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x025916A4, dispatchViaManager_025916A4);