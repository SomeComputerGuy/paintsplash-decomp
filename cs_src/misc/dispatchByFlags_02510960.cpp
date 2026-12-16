#include "paintsplash.h"

static void dispatchByFlags_02510960(u8* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7, f32 value)
{
    PAINTSPLASH_FUNC(0x02510960, void, self, arg4, arg5, arg6, arg7, value);
    u32 text = 0x1006C3DCu;
    u32 extra = arg6;
    if (arg4 != 0 && gabi::call<u32>(0x022637E0, self) == 0) {
        if (arg5 == 0) {
            u32 result = gabi::call<u32>(0x02261334, self, 0u, value);
            extra = arg7;
            if (result != 0)
                text = 0x1006C3E4u;
        }
        gabi::call<void>(0x02510818, self, extra, text);
    }
    gabi::call<void>(0x0226195C, self, value);
}

VERIFY(0x02510960, dispatchByFlags_02510960);
