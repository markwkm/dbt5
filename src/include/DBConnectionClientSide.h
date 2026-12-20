/*
 * This file is released under the terms of the Artistic License.  Please see
 * the file LICENSE, included in this package, for details.
 *
 * Copyright The DBT-5 Authors
 *
 * Selects the client side implementation of the transactions, the SQL
 * statements that DBT-5 sends, for the database management system that
 * DBT-5 is built for.  Each database management system's class is made
 * available as CDBConnectionClientSide.  Exactly one of the database
 * management system defines, such as -DPGSQL, is expected.
 */

#ifndef DB_CONNECTION_CLIENT_SIDE_H
#define DB_CONNECTION_CLIENT_SIDE_H

#if defined(PGSQL)
#include "pgsql/PGSQLDBConnectionClientSide.h"

typedef CPGSQLDBConnectionClientSide CDBConnectionClientSide;
#else
#error "no database management system selected for the DBT-5 programs"
#endif

#endif // DB_CONNECTION_CLIENT_SIDE_H
