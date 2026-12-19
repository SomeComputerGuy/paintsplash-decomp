#include "paintsplash.h"
#include "g_globals.h"

struct Pair024BBF84 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Quad024BBF84 {
    be<u32> mValues[4];
};

struct Value024BBF84 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Quad024BBF84, mValues, 0);

static void prepareQuadCall024BBF84(Pair024BBF84* self, Pair024BBF84* second, Value024BBF84* third, Value024BBF84* fourth)
{
    PAINTSPLASH_FUNC(0x024BBF84, void, self, second, third, fourth);
    if ((self->mFirst.get() | self->mSecond.get()) == 0u) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, self) == 0u) {
        return;
    }
    u32 lookedUp = gabi::call<u32>(0x02414A40, self);
    u32 transformed = gabi::call<u32>(0x02134D2C, lookedUp);
    gabi::FrameLocal<Quad024BBF84> quad(0x08);
    for (u32 i = 0u; i < 4u; i++) {
        quad->mValues[i] = i < 2u ? gabi::load<u32>(gabi::ea(second) + i * 4u) : 0u;
    }
    gabi::call<void>(0x0215C4B8, transformed, quad.get(), third, fourth);
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x024BBF84, prepareQuadCall024BBF84);
