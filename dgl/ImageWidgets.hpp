/*
 * DISTRHO Plugin Framework (DPF)
 * Copyright (C) 2012-2026 Filipe Coelho <falktx@falktx.com>
 * SPDX-License-Identifier: ISC
 */

#ifndef DGL_IMAGE_WIDGETS_HPP_INCLUDED
#define DGL_IMAGE_WIDGETS_HPP_INCLUDED

#include "Image.hpp"
#include "ImageBaseWidgets.hpp"

START_NAMESPACE_DGL

#ifdef DGL_CAIRO
typedef CairoImageAboutWindow ImageAboutWindow;
typedef CairoImageButton ImageButton;
typedef CairoImageKnob ImageKnob;
typedef CairoImageSlider ImageSlider;
typedef CairoImageSwitch ImageSwitch;
#else
typedef OpenGLImageAboutWindow ImageAboutWindow;
typedef OpenGLImageButton ImageButton;
typedef OpenGLImageKnob ImageKnob;
typedef OpenGLImageSlider ImageSlider;
typedef OpenGLImageSwitch ImageSwitch;
#endif

END_NAMESPACE_DGL

#endif // DGL_IMAGE_WIDGETS_HPP_INCLUDED
