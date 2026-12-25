/*
 * DISTRHO Plugin Framework (DPF)
 * Copyright (C) 2012-2026 Filipe Coelho <falktx@falktx.com>
 * SPDX-License-Identifier: ISC
 */

// Include CHOC separately because it requires C++17

#include "DistrhoDetails.hpp"
#include "src/DistrhoPluginChecks.h"
#include "src/DistrhoDefines.h"

#if DISTRHO_UI_WEB_VIEW
# define DISTRHO_WEB_VIEW_INCLUDE_IMPLEMENTATION
# define WEB_VIEW_NAMESPACE DISTRHO_NAMESPACE
# include "extra/WebView.hpp"
# include "extra/WebViewWin32.hpp"
#endif
