#include "paintsplash.h"

struct Global026DE37C {
    u8 _opaque;
};

static Global026DE37C* getOrInitGlobal026DE37C()
{
    PAINTSPLASH_FUNC(0x026DE37C, Global026DE37C*);
    if (gabi::load<u32>(0x101749B8u) == 0) {
        gabi::store<u32>(0x101749B8u, 1u);
        gabi::call<void>(0x026DE2F4, 0x1016E6C8u);
        gabi::call<void>(0x0274626C, 0x100CE528u);
    }
    return gabi::at<Global026DE37C>(0x1016E6C8u);
}

VERIFY(0x026DE37C, getOrInitGlobal026DE37C);
