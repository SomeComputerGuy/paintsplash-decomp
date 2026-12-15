#include "paintsplash.h"

struct Object0214F0BC {
    u8 _pad0x09[0x09];
    be<u8> mField0x09;
    u8 _pad0x0A[0x81E];
    be<u32> mField0x828;
    be<u32> mField0x82C;
};

PAINTSPLASH_OFFSET(Object0214F0BC, mField0x09, 0x09);
PAINTSPLASH_OFFSET(Object0214F0BC, mField0x828, 0x828);
PAINTSPLASH_OFFSET(Object0214F0BC, mField0x82C, 0x82C);
PAINTSPLASH_SIZE(Object0214F0BC, 0x830);

static u32 process0214F0BC(Object0214F0BC* self)
{
    PAINTSPLASH_FUNC(0x0214F0BC, u32, self);
    if (self->mField0x09 == 0) {
        return gabi::ea(self);
    }
    u32 combined = self->mField0x828.get() | self->mField0x82C.get();
    if (combined != 0) {
        u32 object = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x828u));
        if (object != 0) {
            return gabi::call<u32>(0x02148DB0, gabi::load<u32>(object));
        }
    }
    return gabi::call<u32>(0x02148DB0, 0u);
}

VERIFY(0x0214F0BC, process0214F0BC);
