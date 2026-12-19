#include "paintsplash.h"
#include "g_globals.h"

struct Source02168118 {
    u8 _pad0x17[0x17];
    be<u8> mField0x17;
};

struct Object02168118 {
    u8 _pad0x0C[0x0C];
    gptr<Source02168118> mSource0x0C;
    u8 _pad0x10[0x10];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Source02168118, mField0x17, 0x17);
PAINTSPLASH_SIZE(Source02168118, 0x18);
PAINTSPLASH_OFFSET(Object02168118, mSource0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object02168118, mField0x20, 0x20);
PAINTSPLASH_SIZE(Object02168118, 0x24);

static u32 process02168118(Object02168118* self)
{
    PAINTSPLASH_FUNC(0x02168118, u32, self);
    Source02168118* source = self->mSource0x0C.get();
    u8 flag = source->mField0x17.get(); u32 globalValue = g_100B5EC8.get(); u8* member = gabi::at<u8>(gabi::ea(self) + 0x44u);
    u32 result;
    if (flag != 0) {
        result = gabi::call<u32>(0x02384F3C, globalValue, member, 0x40u);
    } else {
        result = gabi::call<u32>(0x02384C20, globalValue, member, 0x40u);
    }
    self->mField0x20 = result;
    return result;
}

VERIFY(0x02168118, process02168118);
