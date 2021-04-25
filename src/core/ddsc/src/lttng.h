/*
 * Copyright(c) 2021 Christophe Bedard
 *
 * This program and the accompanying materials are made available under the
 * terms of the Eclipse Public License v. 2.0 which is available at
 * http://www.eclipse.org/legal/epl-2.0, or the Eclipse Distribution License
 * v. 1.0 which is available at
 * http://www.eclipse.org/org/documents/edl-v10.php.
 *
 * SPDX-License-Identifier: EPL-2.0 OR BSD-3-Clause
 */

// Provide fake header guard for cpplint
#undef _DDS_LTTNG_H_
#ifndef _DDS_LTTNG_H_
#define _DDS_LTTNG_H_

#undef TRACEPOINT_PROVIDER
#define TRACEPOINT_PROVIDER dds

// TODO
// #ifdef LTTNG_ENABLED
/// Call a tracepoint.
#  define TRACEPOINT(event_name, ...) \
  tracepoint(TRACEPOINT_PROVIDER, event_name, __VA_ARGS__)
// #else
// #  define TRACEPOINT(event_name, ...) ((void) (0))
// #endif

#undef TRACEPOINT_INCLUDE
#define TRACEPOINT_INCLUDE "lttng.h"

#if !defined(__DDS_LTTNG_H_) || defined(TRACEPOINT_HEADER_MULTI_READ)
#define __DDS_LTTNG_H_

#include <lttng/tracepoint.h>

#include <stdint.h>
#include <stdbool.h>

TRACEPOINT_EVENT(
  TRACEPOINT_PROVIDER,
  write,
  TP_ARGS(
    const void *, writer_arg,
    const void *, data_arg
  ),
  TP_FIELDS(
    ctf_integer_hex(const void *, writer, writer_arg)
    ctf_integer_hex(const void *, data, data_arg)
  )
)

#endif  // __DDS_LTTNG_H_

#include <lttng/tracepoint-event.h>

#endif  // _DDS_LTTNG_H_
