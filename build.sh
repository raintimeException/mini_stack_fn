#!/bin/sh

set -xe

cc -o app mini_stack_fn.c

./app
