/// Copyright (C) 2025 Jaroslav Mervart
///
/// This file is licensed under the GNU General Public License
/// version 3 or later. See the LICENSE file for details.
///
/// @file signal.cpp
/// @brief Handles signal setup
/// @author Jaroslav Mervart
/// @login xmervaj00
/// @date 2025-10-05

#include "sig.h"
#include "common.h"
#include "errors.h"

#include <atomic>
#include <csignal>
#include <iostream>
#include <unistd.h>
#include <vector>

std::atomic<bool> stop_request = false;

/// @brief Handles SIGINT and requests shutdown.
/// @param Unused signal number.
void handle_sigint(int /*unused*/) {
  stop_request = true;
  printf_debug("SIGINT detected...\n");
}

/// @brief Installs signal handlers for runtime control.
void setup_signal_handlers() { std::signal(SIGINT, handle_sigint); }