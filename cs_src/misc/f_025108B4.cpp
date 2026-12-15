#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self025108B4);

static void update025108B4(Self025108B4* self, u32 param2, u32 param3, u32 param4, f32 value)
{
    PAINTSPLASH_FUNC(0x025108B4, void, self, param2, param3, param4, value);
    if (gabi::call<s32>(0x022637E0, self) == 0) {
        u32 addr = 0x1006C3CC;
        u32 third = param3;
        if (param2 == 0) {
            s32 result = gabi::call<s32>(0x02261334, self, 0, value);
            third = param4;
            if (result != 0) {
                addr = 0x1006C3D4;
            }
        }
        gabi::call<void>(0x02510818, self, third, addr);
    }
    gabi::call<void>(0x0226195C, self, value);
}

VERIFY(0x025108B4, update025108B4);
