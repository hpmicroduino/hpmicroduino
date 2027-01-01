#!/bin/bash

#  Copyright 2026 hpmicro
#  SPDX-License-Identifier: BSD-3-Clause
#
#  Modified by: skuodi (c) 2026, based on objdump.cmd

TOOL_PATH=$1
ELF_FILE=$2
ASM_FILE_NAME=$3

echo "Generating ASM file:"
$TOOL_PATH -s -d $ELF_FILE > $ASM_FILE_NAME
