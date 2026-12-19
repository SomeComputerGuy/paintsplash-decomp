#include "paintsplash.h"
#include "Class_0262EC14.h"

static void registerLiveObject_0262ECEC(Class_0262EC14* self)
{
    PAINTSPLASH_FUNC(0x0262ECEC, void, self);
    u32 ctx = gabi::call<u32>(0x02387274, self->field_0x88.get()); u32 aux = self->field_0x8C.get();
    u32 result = gabi::call<u32>(0x02413E40, 0x5Cu, 4u, 0x6C697665u);
    if ((s32)result != 0) result = gabi::call<u32>(0x023C2440, result, ctx, aux);
    u32 capacityAt = gabi::load<u32>(ctx + 0x38u);
    gabi::store<u32>(result + capacityAt, 0u); gabi::store<u32>(result + capacityAt + 4u, 0u);
    u32 vecPtr = gabi::load<u32>(ctx + 0x2Cu);
    s32 firstWord = (s32)gabi::load<u32>(vecPtr);
    if (firstWord == 0) {
        gabi::store<u32>(ctx + 0x30u, result);
        gabi::store<u32>(ctx + 0x34u, result);
        gabi::call<void>(0x02414A6C, gabi::ea(self) + 0x98u, result);
    } else {
        u32 endAt = gabi::load<u32>(ctx + 0x34u); u32 cap = gabi::load<u32>(ctx + 0x38u);
        gabi::store<u32>(endAt + cap + 4u, result);
        gabi::store<u32>(result + gabi::load<u32>(ctx + 0x38u), gabi::load<u32>(gabi::load<u32>(ctx + 0x2Cu)));
        gabi::store<u32>(ctx + 0x34u, result);
        gabi::call<void>(0x02414A6C, gabi::ea(self) + 0x98u, result);
    }
}

VERIFY(0x0262ECEC, registerLiveObject_0262ECEC);
