#include "paintsplash.h"
#include "g_globals.h"

struct Quad025879F8 {
    be<u32> mWords[4];
};

PAINTSPLASH_OFFSET(Quad025879F8, mWords, 0x0);

static void fillAndForward_025879F8(u32 argument)
{
    PAINTSPLASH_FUNC(0x025879F8, void, argument);
    gabi::Local<Quad025879F8> buffer;
    gabi::call<void>(0x025E4910, buffer.get(), g_100B5F7C.get(), 0u);
    gabi::Local<Quad025879F8> copy;
    copy->mWords[0] = buffer->mWords[0], copy->mWords[1] = buffer->mWords[1], copy->mWords[2] = buffer->mWords[2], copy->mWords[3] = buffer->mWords[3];
    gabi::call<void>(0x025E5D2C, g_100B5F7C.get(), copy.get(), argument);
    u32 result = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(result + 0x14u, 1u);
}

VERIFY(0x025879F8, fillAndForward_025879F8);
