#include "paintsplash.h"

struct Quad0258750C {
    be<u32> mWords[4];
};

PAINTSPLASH_OFFSET(Quad0258750C, mWords, 0x0);

static void fillAndForward_0258750C(u32 argument)
{
    PAINTSPLASH_FUNC(0x0258750C, void, argument);
    gabi::Local<Quad0258750C> buffer;
    gabi::call<void>(0x025E4910, buffer.get(), gabi::load<u32>(0x100B5F7Cu), 0u);
    gabi::Local<Quad0258750C> copy;
    copy->mWords[0] = buffer->mWords[0], copy->mWords[1] = buffer->mWords[1], copy->mWords[2] = buffer->mWords[2], copy->mWords[3] = buffer->mWords[3];
    gabi::call<void>(0x025E5B6C, gabi::load<u32>(0x100B5F7Cu), copy.get(), argument);
    u32 result = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(result + 0x14u, 1u);
}

VERIFY(0x0258750C, fillAndForward_0258750C);
