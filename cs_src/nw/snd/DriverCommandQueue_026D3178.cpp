#include "paintsplash.h"

struct DriverCommandManager026D3178 {
    u8 _pad0x08[0x08];
    be<u32> mIdleCallback;
    u8 _pad0x494[0x494 - 0x0C];
    gptr<void> mFirst;
};

PAINTSPLASH_OFFSET(DriverCommandManager026D3178, mIdleCallback, 0x08);
PAINTSPLASH_OFFSET(DriverCommandManager026D3178, mFirst, 0x494);

static void* allocCommand_026D3178(DriverCommandManager026D3178* self, u32 size)
{
    PAINTSPLASH_FUNC(0x026D3178, void*, self, size);
    void* command = gabi::call<void*>(0x026D2EBC, self, size);
    if (command) return command;
    gabi::call<void>(0x026D3088, self);
    command = gabi::call<void*>(0x026D2EBC, self, size);
    if (command) return command;
    for (;;) {
        if (gabi::ea(self->mFirst)) {
            u32 serial = gabi::call<u32>(0x026D2F00, self, 1u);
            gabi::call<void>(0x026D30EC, self, serial);
        } else {
            u32 callback = self->mIdleCallback;
            if (callback) gabi::call_ptr<void>(callback);
            gabi::call<void>(0x026D3088, self);
        }
        command = gabi::call<void*>(0x026D2EBC, self, size);
        if (command) return command;
    }
}

VERIFY(0x026D3178, allocCommand_026D3178);
