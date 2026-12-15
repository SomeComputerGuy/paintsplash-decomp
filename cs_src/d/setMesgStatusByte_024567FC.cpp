#include "paintsplash.h"

struct StatusHolder024567FC {
    be<u8> mStatus;
};

static StatusHolder024567FC* setMesgStatusByte_024567FC(void* control, u32 status)
{
    PAINTSPLASH_FUNC(0x024567FC, StatusHolder024567FC*, control, status);
    StatusHolder024567FC* holder = gabi::call<StatusHolder024567FC*>(0x021155A8, control);
    holder->mStatus = (u8)status;
    return holder;
}

VERIFY(0x024567FC, setMesgStatusByte_024567FC);
