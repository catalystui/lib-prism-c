#ifndef PRACTLIB_H
#define PRACTLIB_H

#include "catalyst.h"

#if defined(_WIN32)
    #if defined(PRACTLIB_EXPORTS)
        #define PRACTLIB_API __declspec(dllexport)
    #elif defined(PRACTLIB_USE_DLL)
        #define PRACTLIB_API __declspec(dllimport)
    #else
        #define PRACTLIB_API
    #endif
#else
    #define PRACTLIB_API
#endif

#ifdef __cplusplus
extern "C" {
#endif

typedef struct PRACTLIB_CONTROL {
    CATALYST_BOOL enabled;
    CATALYST_BOOL focused;
} PRACTLIB_CONTROL;

/** Initializes an enabled control without focus. */
PRACTLIB_API void pract_control_init(PRACTLIB_CONTROL* control);

/** Sets whether a control is enabled, clearing focus when disabled. */
PRACTLIB_API void pract_control_set_enabled(PRACTLIB_CONTROL* control, CATALYST_BOOL enabled);

/** Sets a control's routed focus state and returns the resulting state. */
PRACTLIB_API CATALYST_BOOL pract_control_set_focused(PRACTLIB_CONTROL* control, CATALYST_BOOL focused);

/** Determines whether a control accepts a routed activation intent. */
PRACTLIB_API CATALYST_BOOL pract_control_activate(const PRACTLIB_CONTROL* control);

/** Returns whether a control is enabled. */
PRACTLIB_API CATALYST_BOOL pract_control_is_enabled(const PRACTLIB_CONTROL* control);

/** Returns whether a control has focus. */
PRACTLIB_API CATALYST_BOOL pract_control_is_focused(const PRACTLIB_CONTROL* control);

#ifdef __cplusplus
}
#endif

#endif
