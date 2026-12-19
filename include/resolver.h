/// Copyright (C) 2025 Jaroslav Mervart
///
/// This file is licensed under the GNU General Public License
/// version 3 or later. See the LICENSE file for details.
///
/// @file resolver.h
/// @brief Hostname/IP resolution
/// @author Jaroslav Mervart
/// @login xmervaj00
/// @date 2025-10-05

#pragma once

#include <netinet/in.h>
#include <string>

const char *addr_to_str(const sockaddr_storage &addr);
sockaddr_storage resolve_host(const std::string &host_name, uint16_t port = 53);