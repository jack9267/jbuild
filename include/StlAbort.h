// Forced into every file jbuild builds on Windows (premake/Common.lua's common_workspace).
//
// jbuild defines _MSVC_STL_USE_ABORT_AS_DOOM_FUNCTION so that a failed STL check calls abort(), which
// a crash handler can catch through SIGABRT, rather than _invoke_watson, which ends the process with
// nothing seeing it. The STL then calls ::abort() without declaring it (yvals.h only names it), so a
// file whose first include is an STL header with a check in it - <atomic> - did not compile in Debug.
// This declares it first. C++ only: the STL is, and in a C file stdlib.h also defines min and max.
#pragma once

#ifdef __cplusplus
#include <cstdlib>
#endif
