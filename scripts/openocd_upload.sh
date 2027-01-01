#!/bin/bash

#  Copyright 2026 hpmicro
#  SPDX-License-Identifier: BSD-3-Clause
#
#  Modified by: skuodi (c) 2026, based on openocd_upload.cmd

OPENOCD_PATH=$1
ARG1=$2
ARG2=$3
ARG3=$4
ELF_FILE=$5
BUILD_TYPE=$6
OCD_CMD="program $ELF_FILE verify reset exit"
OCD_CFG="-f $ARG1 -f $ARG2 -f $ARG3"
LOAD_IMAGE_CMD="load_image $ELF_FILE"
OCD_CMD_RAM="-c \"init\" -c \"reset\" -c \"halt\" -c \"$LOAD_IMAGE_CMD\" -c \"set_reg {pc 0}\" -c \"resume\" -c \"exit\""

if [[ $BUILD_TYPE == "RAM" ]]; then
    eval "$OPENOCD_PATH $OCD_CFG $OCD_CMD_RAM"
else
    eval "$OPENOCD_PATH $OCD_CFG -c \"$OCD_CMD\""
fi