// SPDX-FileCopyrightText: 2026 LENIX Network Solutions e.U.
// SPDX-License-Identifier: GPL-3.0-only

#pragma once
#include "../nfc/payload.h"

#define BACKUP_DIRECTORY "/ext/nfc/lenix"
enum { BackupPathSize = 48 };

typedef enum {
    BackupOk,
    BackupMissing,
    BackupInvalid,
    BackupNoCard,
    BackupOpenError,
    BackupNameExhausted,
    BackupWriteError,
    BackupVerifyError,
} BackupResult;

// path is empty unless this call created the named file.
BackupResult backup_data(const TagReading* tag, char path[BackupPathSize]);

// Only the 32 data bytes are stored. No UID or lock information is inferred.
bool load_backup(const char* path, Payload* output);
