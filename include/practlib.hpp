#ifndef PRACTLIB_HPP
#define PRACTLIB_HPP

#include "catalyst.hpp"
#include "practlib.h"

namespace catalyst {
    typedef ::PRACTLIB_CONTROL CONTROL;

    inline void control_init(CONTROL* control) {
        ::pract_control_init(control);
    }

    inline void control_set_enabled(CONTROL* control, BOOL enabled) {
        ::pract_control_set_enabled(control, enabled);
    }

    inline BOOL control_set_focused(CONTROL* control, BOOL focused) {
        return ::pract_control_set_focused(control, focused);
    }

    inline BOOL control_activate(const CONTROL* control) {
        return ::pract_control_activate(control);
    }

    inline BOOL control_is_enabled(const CONTROL* control) {
        return ::pract_control_is_enabled(control);
    }

    inline BOOL control_is_focused(const CONTROL* control) {
        return ::pract_control_is_focused(control);
    }
}

#endif
