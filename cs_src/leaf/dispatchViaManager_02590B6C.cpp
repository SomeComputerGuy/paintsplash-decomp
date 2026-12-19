#include "paintsplash.h"
#include "g_globals.h"
struct Vtable02590B6C {
    u8 _pad0x2C[0x2C];
    gfn mSlot0x2C;
};
struct Manager02590B6C {
    u8 _pad0x2C[0x2C];
    gfn mSlot0x2CField;
};
struct Object02590B6C {
    u8 _pad0x44[0x44];
    gptr<Manager02590B6C> mPtr0x44;
};
struct Wrapper02590B6C {
    gptr<Object02590B6C> mPtr0x0;
};
PAINTSPLASH_OFFSET(Vtable02590B6C, mSlot0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02590B6C, mPtr0x44, 0x44);
PAINTSPLASH_OFFSET(Wrapper02590B6C, mPtr0x0, 0);
static void dispatchViaManager_02590B6C(Wrapper02590B6C* wrapper, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02590B6C, void, wrapper, arg4, arg5); Object02590B6C* object = wrapper->mPtr0x0.get();
    if (object) {
        u32 tableAddr = object->mPtr0x44.v.get(); u32 converted = gabi::call<u32>(0x0211E564, arg4); u32 function = gabi::load<u32>(tableAddr + 0x2Cu);
        gabi::call_ptr<void>(function, object, converted, arg5, 1u);
    }
    u32 state = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x02590B6C, dispatchViaManager_02590B6C);