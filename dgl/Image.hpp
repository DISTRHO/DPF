/*
 * DISTRHO Plugin Framework (DPF)
 * Copyright (C) 2012-2026 Filipe Coelho <falktx@falktx.com>
 * SPDX-License-Identifier: ISC
 */

#ifndef DGL_IMAGE_HPP_INCLUDED
#define DGL_IMAGE_HPP_INCLUDED

#if defined(DGL_CAIRO)
# include "Cairo.hpp"
#elif defined(DGL_OPENGL)
# include "OpenGL.hpp"
#elif defined(DGL_VULKAN)
# include "Vulkan.hpp"
#else
# include "Base.hpp"
#endif

START_NAMESPACE_DGL

#if defined(DGL_CAIRO)
typedef CairoImage Image;
#elif defined(DGL_OPENGL)
typedef OpenGLImage Image;
#endif

END_NAMESPACE_DGL

#endif
