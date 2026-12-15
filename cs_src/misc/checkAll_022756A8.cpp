#include "paintsplash.h"

struct Opaque022756A8 {
    u8 _opaque;
};

static s32 checkAll_022756A8(Opaque022756A8* self, u32 arg4, Opaque022756A8* arg5)
{
    PAINTSPLASH_FUNC(0x022756A8, s32, self, arg4, arg5);
    u32 first = gabi::call<u32>(0x02317DC4, arg5);
    if (gabi::call<u32>(0x02313D94, first) == 0) {
        return 0;
    }
    u32 second = gabi::call<u32>(0x02317DBC, arg5);
    if (gabi::call<u32>(0x02313D94, second) == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x02275498, self, arg4, arg5) == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x0227563C, self, arg4, arg5) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x022756A8, checkAll_022756A8);
