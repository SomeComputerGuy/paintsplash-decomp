#include "paintsplash.h"

struct RangeElem0201497C {
    u8 _pad0x20[0x20];
};

struct PointerRange0201497C {
    u8 _pad0x04[4];
    gptr<RangeElem0201497C> mBegin0x04;
    gptr<RangeElem0201497C> mEnd0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(PointerRange0201497C, mBegin0x04, 0x04);
PAINTSPLASH_OFFSET(PointerRange0201497C, mEnd0x08, 0x08);
PAINTSPLASH_OFFSET(PointerRange0201497C, mField0x0C, 0x0C);

static void clearPointerRange_0201497C(PointerRange0201497C* self)
{
    PAINTSPLASH_FUNC(0x0201497C, void, self);
    u32 begin = self->mBegin0x04.v.get();
    if (begin != 0) {
        u32 end = self->mEnd0x08.v.get();
        if (begin != end) {
            do {
                if (begin) {
                    gabi::call<void>(0x02011918, gabi::at<u8>(begin), 1, 0);
                }
                begin += 0x20u;
            } while (begin != end);
            begin = self->mBegin0x04.v.get();
        }
        gabi::call<void>(0x0241406C, gabi::at<u8>(begin));
    }
    self->mBegin0x04 = nullptr, self->mEnd0x08 = nullptr, self->mField0x0C = 0;
}

VERIFY(0x0201497C, clearPointerRange_0201497C);
