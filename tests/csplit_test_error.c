/*
 * Library error functions test program
 *
 * Copyright (C) 2008-2026, Joachim Metz <joachim.metz@gmail.com>
 *
 * Refer to AUTHORS for acknowledgements.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <common.h>
#include <file_stream.h>
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "csplit_test_libcsplit.h"
#include "csplit_test_macros.h"
#include "csplit_test_unused.h"

/* Tests the libcsplit_error_free function
 * Returns 1 if successful or 0 if not
 */
int csplit_test_error_free(
     void )
{
	libcsplit_error_t *error = NULL;
	int result               = 0;

	/* Test invocation of function with NULL
	 */
	libcsplit_error_free(
	 NULL );

	libcsplit_error_free(
	 &error );

	CSPLIT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test freeing an actual error
	 */
	result = libcsplit_narrow_string_split(
	          NULL,
	          0,
	          ' ',
	          NULL,
	          &error );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CSPLIT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcsplit_error_free(
	 &error );

	CSPLIT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcsplit_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libcsplit_error_fprint function
 * Returns 1 if successful or 0 if not
 */
int csplit_test_error_fprint(
     void )
{
	libcsplit_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libcsplit_error_fprint(
	          NULL,
	          NULL );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	result = libcsplit_narrow_string_split(
	          NULL,
	          0,
	          ' ',
	          NULL,
	          &error );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CSPLIT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	result = libcsplit_error_fprint(
	          error,
	          NULL );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	libcsplit_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcsplit_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libcsplit_error_sprint function
 * Returns 1 if successful or 0 if not
 */
int csplit_test_error_sprint(
     void )
{
	char string[ 1024 ];

	libcsplit_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libcsplit_error_sprint(
	          NULL,
	          NULL,
	          0 );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	/* Test regular case
	 */
	result = libcsplit_narrow_string_split(
	          NULL,
	          0,
	          ' ',
	          NULL,
	          &error );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CSPLIT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	result = libcsplit_error_sprint(
	          error,
	          string,
	          1024 );

	CSPLIT_TEST_ASSERT_GREATER_THAN_INT(
	 "result",
	 result,
	 0 );

	libcsplit_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcsplit_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libcsplit_error_backtrace_fprint function
 * Returns 1 if successful or 0 if not
 */
int csplit_test_error_backtrace_fprint(
     void )
{
	libcsplit_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libcsplit_error_backtrace_fprint(
	          NULL,
	          NULL );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	result = libcsplit_narrow_string_split(
	          NULL,
	          0,
	          ' ',
	          NULL,
	          &error );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CSPLIT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	result = libcsplit_error_backtrace_fprint(
	          error,
	          NULL );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	libcsplit_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcsplit_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libcsplit_error_backtrace_sprint function
 * Returns 1 if successful or 0 if not
 */
int csplit_test_error_backtrace_sprint(
     void )
{
	char string[ 1024 ];

	libcsplit_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libcsplit_error_backtrace_sprint(
	          NULL,
	          NULL,
	          0 );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	/* Test regular case
	 */
	result = libcsplit_narrow_string_split(
	          NULL,
	          0,
	          ' ',
	          NULL,
	          &error );

	CSPLIT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	CSPLIT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	result = libcsplit_error_backtrace_sprint(
	          error,
	          string,
	          1024 );

	CSPLIT_TEST_ASSERT_GREATER_THAN_INT(
	 "result",
	 result,
	 0 );

	libcsplit_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcsplit_error_free(
		 &error );
	}
	return( 0 );
}

/* The main program
 */
#if defined( HAVE_WIDE_SYSTEM_CHARACTER )
int wmain(
     int argc CSPLIT_TEST_ATTRIBUTE_UNUSED,
     wchar_t * const argv[] CSPLIT_TEST_ATTRIBUTE_UNUSED )
#else
int main(
     int argc CSPLIT_TEST_ATTRIBUTE_UNUSED,
     char * const argv[] CSPLIT_TEST_ATTRIBUTE_UNUSED )
#endif
{
	CSPLIT_TEST_UNREFERENCED_PARAMETER( argc )
	CSPLIT_TEST_UNREFERENCED_PARAMETER( argv )

	CSPLIT_TEST_RUN(
	 "libcsplit_error_free",
	 csplit_test_error_free );

	CSPLIT_TEST_RUN(
	 "libcsplit_error_fprint",
	 csplit_test_error_fprint );

	CSPLIT_TEST_RUN(
	 "libcsplit_error_sprint",
	 csplit_test_error_sprint );

	CSPLIT_TEST_RUN(
	 "libcsplit_error_backtrace_fprint",
	 csplit_test_error_backtrace_fprint );

	CSPLIT_TEST_RUN(
	 "libcsplit_error_backtrace_sprint",
	 csplit_test_error_backtrace_sprint );

	return( EXIT_SUCCESS );

on_error:
	return( EXIT_FAILURE );
}

