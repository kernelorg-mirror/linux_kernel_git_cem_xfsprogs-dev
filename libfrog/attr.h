/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * Copyright (c) 2024 Red Hat, Inc.  All Rights Reserved.
 * Author: Carlos Maiolino <cmaiolino@redhat.com>
 */
#ifndef __LIBFROG_ATTR_H__
#define __LIBFROG_ATTR_H__

/*
 * Those definitions come from libattr
 *
 * We are redifining here so we don't need to keep libattr as a dependency anymore
 */

#define ATTR_ENTRY(buffer, index)		\
	((struct xfs_attrlist_ent *)		\
	 &((char *)buffer)[ ((struct xfs_attrlist *)(buffer))->al_offset[index] ])

/* Attr flags used within xfsprogs, must match the definitions from libattr */
#define ATTR_ROOT	0x0002	/* use root namespace attributes in op */
#define ATTR_SECURE	0x0008	/* use security namespaces attributes in op */

#endif /* __LIBFROG_ATTR_H__ */
