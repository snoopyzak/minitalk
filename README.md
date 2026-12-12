# minitalk

![Language](https://img.shields.io/badge/language-C-blue)
![School](https://img.shields.io/badge/1337-42%20Network-black)

A small client/server program in which two processes talk using nothing but UNIX signals.

## Overview

The **server** starts and prints its PID. The **client** takes that PID and a message, then sends the message **one bit at a time**: `SIGUSR1` stands for a `1` bit and `SIGUSR2` for a `0` bit. The server rebuilds each byte from 8 signals and prints each character as soon as it is complete.

```
client ── SIGUSR1 / SIGUSR2 (bit by bit) ──▶ server
```

## Build & run

```bash
make

# terminal 1
./server
# Server pid = 4242

# terminal 2
./client 4242 "Hello from the other process!"
```

## How it works

- The server sets up its handlers with `sigaction`, and a single handler sets the matching bit of the byte it is building, starting from the most significant bit.
- The client reads each character's bits from most to least significant with a mask (`c & 0b10000000`), then `c <<= 1`. It waits briefly (`usleep`) between signals so none are lost (pending signals of the same type do not queue).
- The project reuses my own [Libft](https://github.com/snoopyzak/Libft) and [ft_printf](https://github.com/snoopyzak/ft_printf).

## What I learned

- Signal handling (`sigaction`, `kill`, `getpid`), and why signals are an unreliable channel
- Sending data at the bit level with shifts and masks
- Writing code that is safe to run inside a signal handler
