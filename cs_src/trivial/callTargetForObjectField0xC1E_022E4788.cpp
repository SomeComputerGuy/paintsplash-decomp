#include "paintsplash.h"

struct Object022E4788 {
    u8 _pad0xC1E[0xC1E];
    be<u8> mField0xC1E;
};

PAINTSPLASH_OFFSET(Object022E4788, mField0xC1E, 0xC1E);

static void callTargetForObjectField0xC1E_022E4788(u32 targetArgument, Object022E4788* object)
{
    PAINTSPLASH_FUNC(0x022E4788, void, targetArgument, object);
    gabi::NativeFrame<0x10u> frame;
    gabi::store<u32>(frame.sp() + 8u, gabi::ea(object));
    if (object->mField0xC1E == 0u) {
        gabi::call<void>(0x022E4528, targetArgument, object);
        return;
    }
    gabi::call<void>(0x022EB828, object);
    gabi::call<void>(0x022EE224, frame.sp() + 8u, 8u);
}

VERIFY(0x022E4788, callTargetForObjectField0xC1E_022E4788);
