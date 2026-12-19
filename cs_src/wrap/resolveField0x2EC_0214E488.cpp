#include "paintsplash.h"
#include "Class_0214E488.h"

static u32 resolveField0x2EC_0214E488(Class_0214E488* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0214E488, u32, self, argument);
    u32 field = self->field_0x2EC;
    if (field == 0) {
        return 1;
    }
    u32 stageResult = gabi::call<u32>(0x0225A598, field);
    return gabi::call<u32>(0x021C7658, stageResult, argument);
}

VERIFY(0x0214E488, resolveField0x2EC_0214E488);
