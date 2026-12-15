#include "paintsplash.h"

struct Holder02120558 {
    u8 _pad0x9[0x9];
    be<u8> mField0x09;
};

struct Global02120558 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Holder02120558, mField0x09, 0x09);

static void dispatchByGlobal_02120558(Holder02120558* self)
{
    PAINTSPLASH_FUNC(0x02120558, void, self);
    if (self->mField0x09 == 0) {
        return;
    }
    u32 value = gabi::at<Global02120558>(0x100B34A4u)->mValue;
    if (value < 3u) {
        gabi::call<void>(0x02120394, self);
    } else if (value == 3u) {
        gabi::call<void>(0x02120054, self);
    } else if (value == 4u) {
        gabi::call<void>(0x0212019C, self);
    }
}

VERIFY(0x02120558, dispatchByGlobal_02120558);
