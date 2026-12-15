#include "paintsplash.h"

struct U16Buffer022283BC {
    be<u16> mEntries[0x4000];
};

struct Global022283BC {
    gptr<U16Buffer022283BC> mBuffer;
};

PAINTSPLASH_OFFSET(Global022283BC, mBuffer, 0x0);
PAINTSPLASH_OFFSET(U16Buffer022283BC, mEntries, 0x0);

static U16Buffer022283BC* ensureU16Buffer_022283BC(U16Buffer022283BC* self)
{
    PAINTSPLASH_FUNC(0x022283BC, U16Buffer022283BC*, self);
    if (self == nullptr) {
        self = gabi::call<U16Buffer022283BC*>(0x02413DAC, 1u);
        if (self == nullptr) {
            return self;
        }
    }
    Global022283BC* global = gabi::at<Global022283BC>(0x100B4768u);
    if (global->mBuffer == nullptr) {
        u32 capacity = 0x8000u;
        global->mBuffer = gabi::call<U16Buffer022283BC*>(0x02413F50, capacity, 0x40u);
        for (u32 i = 0; i < 0x4000u; i++) {
            global->mBuffer->mEntries[i] = (u16)i;
        }
        gabi::call<void>(0xC0004F70, 0x40u, global->mBuffer.get(), capacity);
    }
    return self;
}

VERIFY(0x022283BC, ensureU16Buffer_022283BC);
