#include "paintsplash.h"

struct LogStringGlobal021EE928 {
    be<u32> mField0x0;
};

struct LogStringCell021EE928 {
    gptr<LogStringGlobal021EE928> mPtr;
};

struct LogStringSelf021EE928 {
    u8 _pad0x0[0x4];
    gptr<u8> mField0x4;
};

PAINTSPLASH_OFFSET(LogStringSelf021EE928, mField0x4, 0x4);

static constexpr u32 kLogStringCell021EE928 = 0x100B5F60u;

static void logString_021EE928(LogStringSelf021EE928* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x021EE928, void, self, arg);
    gabi::call<void>(0x021EE510, self, 1);
    LogStringCell021EE928* cell = gabi::at<LogStringCell021EE928>(kLogStringCell021EE928);
    u32 obj = cell->mPtr->mField0x0; gabi::call<void>(0x0243C5D0, obj, arg, 0x100224A4u, 0); u32 start = gabi::ea(self->mField0x4.get());
    u32 p = start - 1;
    u8 c;
    do {
        p += 1;
        c = *gabi::at<be<u8>>(p);
    } while (c != 0);
    u32 obj2 = cell->mPtr->mField0x0; gabi::call<void>(0x0243C778, obj2, start, p - start, 0);
    u32 obj3 = cell->mPtr->mField0x0; gabi::call<void>(0x0243C834, obj3, 0);
}

VERIFY(0x021EE928, logString_021EE928);
