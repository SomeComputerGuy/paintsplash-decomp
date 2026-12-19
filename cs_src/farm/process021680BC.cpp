#include "paintsplash.h"
#include "g_globals.h"

struct Source021680BC {
    u8 _pad0x17[0x17];
    be<u8> mField0x17;
};

struct Object021680BC {
    u8 _pad0x0C[0x0C];
    gptr<Source021680BC> mSource0x0C;
    u8 _pad0x10[0x0C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Source021680BC, mField0x17, 0x17);
PAINTSPLASH_SIZE(Source021680BC, 0x18);
PAINTSPLASH_OFFSET(Object021680BC, mSource0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object021680BC, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(Object021680BC, 0x20);

static u32 process021680BC(Object021680BC* self)
{
    PAINTSPLASH_FUNC(0x021680BC, u32, self);
    Source021680BC* source = self->mSource0x0C.get();
    u8 flag = source->mField0x17.get(); u32 globalValue = g_100B5EC8.get(); u8* member = gabi::at<u8>(gabi::ea(self) + 0x44u);
    u32 result;
    if (flag != 0) {
        result = gabi::call<u32>(0x02384F3C, globalValue, member, 0u);
    } else {
        result = gabi::call<u32>(0x02384C20, globalValue, member, 0u);
    }
    self->mField0x1C = result;
    return result;
}

VERIFY(0x021680BC, process021680BC);
