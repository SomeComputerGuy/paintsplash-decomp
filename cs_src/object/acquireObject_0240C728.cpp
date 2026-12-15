#include "paintsplash.h"

PAINTSPLASH_OPAQUE(InputObj0240C728);
PAINTSPLASH_OPAQUE(ResultObj0240C728);

struct LocalArg0240C728 {
    u8 _pad0x10[0x10];
};

struct LocalWords0240C728 {
    be<u32> mWords[4];
};

struct Frame0240C728 {
    LocalWords0240C728 mTemp;
    LocalArg0240C728 mLocal1;
    LocalWords0240C728 mLocal2;
};

static ResultObj0240C728* acquireObject_0240C728(InputObj0240C728* input)
{
    PAINTSPLASH_FUNC(0x0240C728, ResultObj0240C728*, input);
    gabi::FrameLocal<Frame0240C728> frame(sizeof(u64));
    gabi::store<u64>(gabi::ea(&frame->mTemp), 0u), gabi::store<u64>(gabi::ea(&frame->mTemp) + sizeof(u64), 0u), gabi::store<u64>(gabi::ea(&frame->mLocal2), gabi::load<u64>(gabi::ea(&frame->mTemp))), gabi::store<u64>(gabi::ea(&frame->mLocal2) + sizeof(u64), gabi::load<u64>(gabi::ea(&frame->mTemp) + sizeof(u64)));
    gabi::call<void>(0x02256F84, &frame->mLocal1, input, &frame->mLocal2);
    ResultObj0240C728* result = gabi::call<ResultObj0240C728*>(0x0226DBCC, &frame->mLocal1);
    if (result == nullptr) return nullptr;
    if (gabi::call<u32>(0x0225D498, result) != 0) return result;
    return nullptr;
}

VERIFY(0x0240C728, acquireObject_0240C728);
