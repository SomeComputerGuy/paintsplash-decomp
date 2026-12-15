#include "paintsplash.h"

struct Obj026F67BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Obj026F67BC, mField0x8, 0x8);

static u32 initObject_026F67BC(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026F67BC, u32, self, arg4);
    u32 object = self;
    if (self == 0) {
        object = gabi::call<u32>(0x02413DAC, 0xCu);
        if (object == 0)
            return 0;
    }
    gabi::at<Obj026F67BC>(object)->mField0x8 = 0, gabi::at<Obj026F67BC>(object)->mField0x0 = gabi::at<Obj026F67BC>(object)->mField0x8.get(), gabi::at<Obj026F67BC>(object)->mField0x4 = gabi::at<Obj026F67BC>(object)->mField0x0.get();
    gabi::call<void>(0x026F2238, object, arg4);
    return object;
}

VERIFY(0x026F67BC, initObject_026F67BC);
