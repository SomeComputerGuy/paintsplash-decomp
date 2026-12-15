#include "paintsplash.h"

struct Flagged026E6328 {
    u8 _pad0x201[0x201];
    be<u8> mField0x201;
};

PAINTSPLASH_OFFSET(Flagged026E6328, mField0x201, 0x201);

struct Opaque026E6328 {
    u8 _opaque;
};

static void updateIfFlagSet_026E6328(Opaque026E6328* self, Flagged026E6328* arg)
{
    PAINTSPLASH_FUNC(0x026E6328, void, self, arg);
    if (arg->mField0x201 != 0) {
        gabi::call<void>(0x026DC1C4, self, arg);
        gabi::call<void>(0x026E6280, self, arg);
    }
}

VERIFY(0x026E6328, updateIfFlagSet_026E6328);
