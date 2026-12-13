/**
 * @file        example_version.h
 * @brief       The version of example, written by libNIMA from libnima.yml.
 *
 * Change version: in libnima.yml, not this file. libNIMA writes it again on every
 * install, and its editor whenever it saves libnima.yml.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef EXAMPLE_VERSION_H
#define EXAMPLE_VERSION_H

#define EXAMPLE_VERSION_MAJOR      1
#define EXAMPLE_VERSION_MINOR      4
#define EXAMPLE_VERSION_PATCH      0

/** The version as one number, for #if EXAMPLE_VERSION >= EXAMPLE_VERSION_OF(1, 2, 0). */
#define EXAMPLE_VERSION_OF(major, minor, patch)  ((major) * 65536UL + (minor) * 256UL + (patch))
#define EXAMPLE_VERSION            EXAMPLE_VERSION_OF(EXAMPLE_VERSION_MAJOR, EXAMPLE_VERSION_MINOR, EXAMPLE_VERSION_PATCH)

/** The version as text, such as "1.2.0", made from the three numbers. */
#define EXAMPLE_VERSION_STRING     EXAMPLE_VERSION_TEXT(EXAMPLE_VERSION_MAJOR) "." \
                                   EXAMPLE_VERSION_TEXT(EXAMPLE_VERSION_MINOR) "." \
                                   EXAMPLE_VERSION_TEXT(EXAMPLE_VERSION_PATCH)
#define EXAMPLE_VERSION_TEXT(x)    EXAMPLE_VERSION_TEXT_(x)
#define EXAMPLE_VERSION_TEXT_(x)   #x

#endif /* EXAMPLE_VERSION_H */
