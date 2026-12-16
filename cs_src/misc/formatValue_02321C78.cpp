#include "paintsplash.h"

struct Buffer02321C78 {
    u8 _data[0x104];
};

static void formatValue_02321C78(void* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02321C78, void, self, flag);
    if (flag == 0) {
        gabi::call<void>(0x0211E278, self, 0x100378CC);
        return;
    }
    gabi::Local<Buffer02321C78> buffer;
    gabi::call<void>(0x02747AE0, buffer.get(), 0x100378D0);
    gabi::call<void>(0x0211E278, self, buffer.get());
}

VERIFY(0x02321C78, formatValue_02321C78);
