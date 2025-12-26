#!/usr/bin/env bash
set -e

pwd
openocd -f ../scripts/OpenOCD.cfg &
OCD_PID=$!

trap "kill $OCD_PID" EXIT

sleep 1

gdb-multiarch tm4c123gh6pm_template.elf \
    -ex "target remote localhost:3333" \
    -ex "monitor reset halt" \
    -ex "b reset_handler" \
    -ex "b main" \