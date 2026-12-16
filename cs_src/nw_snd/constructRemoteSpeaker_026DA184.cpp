#include "paintsplash.h"

struct RemoteSpeaker026DA184 {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
    be<u8> mByte0x2;
    be<u8> mByte0x3;
    be<u8> mByte0x4;
    be<u8> mByte0x5;
    u8 _pad0x8[0x2];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x38[0x24];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(RemoteSpeaker026DA184, mField0x8, 0x8);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA184, mField0xC, 0xC);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA184, mField0x10, 0x10);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA184, mField0x38, 0x38);

static RemoteSpeaker026DA184* constructRemoteSpeaker026DA184(RemoteSpeaker026DA184* object)
{
    PAINTSPLASH_FUNC(0x026DA184, RemoteSpeaker026DA184*, object);
    if (!object) {
        object = gabi::at<RemoteSpeaker026DA184>(gabi::call<u32>(0x02413DAC, 0xF8u));
        if (!object) return object;
    }
    object->mField0x8 = 0, object->mField0x10 = 0, object->mByte0x3 = 0, object->mField0xC = 0, object->mByte0x1 = 0, object->mByte0x5 = 0, object->mField0x38 = 0, object->mByte0x2 = 0, object->mByte0x4 = 0, object->mByte0x0 = 0;
    gabi::call<void>(0xC00045F0, gabi::ea(object) + 0x40);
    gabi::call<void>(0xC0004778, gabi::ea(object) + 0x40, object);
    gabi::call<void>(0xC00045F0, gabi::ea(object) + 0x98);
    gabi::call<void>(0xC0004778, gabi::ea(object) + 0x98, object);
    return object;
}

VERIFY(0x026DA184, constructRemoteSpeaker026DA184);
