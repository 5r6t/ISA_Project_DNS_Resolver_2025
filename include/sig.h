/// Copyright (C) 2025 Jaroslav Mervart
///
/// This file is licensed under the GNU General Public License
/// version 3 or later. See the LICENSE file for details.
///
/// @file sig.h
/// @brief Handles signal setup
/// @author Jaroslav Mervart
/// @login xmervaj00
/// @date 2025-10-05

#pragma once
#include <atomic>

extern std::atomic<bool> stop_request;

// Register the SIGINT handler.
void setup_signal_handlers();