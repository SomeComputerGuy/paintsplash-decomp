#include "paintsplash.h"

struct WordPair024FAF04 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(WordPair024FAF04, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(WordPair024FAF04, mSecond0x4, 0x4);

static u32 readGlobalPairOrMinusOne_024FAF04()
{
    PAINTSPLASH_FUNC(0x024FAF04, u32);
    u8* context = gabi::call<u8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    u32 inner = gabi::load<u32>(gabi::ea(context) + 0x6Cu);
    if ((gabi::load<u32>(inner + 0x20u) | gabi::load<u32>(inner + 0x24u)) == 0u) return 0xFFFFFFFFu;
    u8* context2 = gabi::call<u8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    u32 inner2 = gabi::load<u32>(gabi::ea(context2) + 0x6Cu);
    gabi::Local<WordPair024FAF04> values;
    values->mSecond0x4 = gabi::load<u32>(inner2 + 0x24u);
    values->mFirst0x0 = gabi::load<u32>(inner2 + 0x20u) + (u32)values->mSecond0x4 - gabi::load<u32>(inner2 + 0x24u);
    u32 previous = gabi::call<u32>(0x02414A40, values.get()) + ((u32)values->mFirst0x0 & 0u);
    u8* result = gabi::call<u8*>(0x021349C0, previous);
    u8* context3 = gabi::call<u8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(gabi::ea(context3) + 0x14u, 1u);
    return gabi::load<u32>(gabi::ea(result) + 0x2BD0u);
}

VERIFY(0x024FAF04, readGlobalPairOrMinusOne_024FAF04);
