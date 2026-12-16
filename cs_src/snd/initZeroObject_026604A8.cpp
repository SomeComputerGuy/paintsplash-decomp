#include "paintsplash.h"

struct ZeroObj026604A8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(ZeroObj026604A8, mField0x0, 0x0);

static ZeroObj026604A8* initZeroObject_026604A8(ZeroObj026604A8* obj)
{
    PAINTSPLASH_FUNC(0x026604A8, ZeroObj026604A8*, obj);
    if (obj == nullptr) {
        obj = gabi::at<ZeroObj026604A8>(gabi::call<u32>(0x02413DAC, 0x100u));
        if (obj == nullptr)
            return obj;
    }
    obj->mField0x0 = 0u;
    gabi::call<void>(0x0262F7E8, gabi::at<ZeroObj026604A8>(gabi::ea(obj) + 8u));
    return obj;
}

VERIFY(0x026604A8, initZeroObject_026604A8);
