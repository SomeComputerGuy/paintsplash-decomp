#include "paintsplash.h"

struct Bytes02313D38 {
    be<u8> mValues[3];
};

static void fillBytes02313D38(u32 argumentR3, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x02313D38, void, argumentR3, argumentR4);
    u32 target = argumentR3;
    if (target == 0) {
        target = gabi::call<u32>(0x02413DAC, 3u);
        if (target == 0) return;
    }
    Bytes02313D38* fields = gabi::at<Bytes02313D38>(target);
    u8 byte = (u8)argumentR4;
    fields->mValues[1] = byte, fields->mValues[0] = byte, fields->mValues[2] = byte;
}

VERIFY(0x02313D38, fillBytes02313D38);
