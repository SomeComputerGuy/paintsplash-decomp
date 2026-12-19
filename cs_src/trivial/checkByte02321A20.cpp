#include "paintsplash.h"
#include "Class_02321A20.h"

static u32 checkByte02321A20(Class_02321A20* self)
{
    PAINTSPLASH_FUNC(0x02321A20, u32, self);
    if ((s32)self->field_0xCD7 == 0) {
        u32 firstResult = gabi::call<u32>(0x0231C808, self);
        if ((s32)firstResult == 0) {
            u32 secondResult = gabi::call<u32>(0x0231D034, self);
            if ((s32)secondResult == 0) {
                u32 thirdResult = gabi::call<u32>(0x025DDDF4, secondResult);
                if ((s32)thirdResult != 0) return 0u;
            } else {
                return 0u;
            }
        } else {
            return 0u;
        }
    }
    (gabi::call<void>(0x0231B378, self), self->field_0xCD5 = 1u);
    return 1u;
}

VERIFY(0x02321A20, checkByte02321A20);
