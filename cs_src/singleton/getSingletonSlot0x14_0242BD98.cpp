#include "paintsplash.h"

struct GateObj0242BD98 {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
};
PAINTSPLASH_OFFSET(GateObj0242BD98, mField0x68, 0x68);

static u32 gateValue_0242BD98()
{
    u32 inner = gabi::load<u32>(gabi::load<u32>(0x100B5F60u) + 0x10u);
    return gabi::load<u32>(gabi::load<u32>(inner) + 0x8u);
}

static u32 getSingletonSlot0x14(GateObj0242BD98* self)
{
    PAINTSPLASH_FUNC(0x0242BD98, u32, self);
    if (self->mField0x68 == 5u) {
        return 0;
    }
    u32 result = 0;
    if ((s32)gateValue_0242BD98() == 1) {
        u32 object = gabi::load<u32>(0x100B5EDCu);
        u32 fn = gabi::load<u32>(gabi::load<u32>(object) + 0x14u);
        result = gabi::call_ptr<u32>(fn, object);
    }
    if (gabi::call<u32>(0x0243BE9C, gabi::load<u32>(0x100B5EDCu)) != 0) {
        result = 0;
    }
    return result;
}

VERIFY(0x0242BD98, getSingletonSlot0x14);
