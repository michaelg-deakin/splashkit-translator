# Rust Usage

## Summary

This article covers how to setup Rust, import and link the `splashkit.rs` file and start development.

## Setup Rust

### Ubuntu

#### Install Rust

```shell
curl https://sh.rustup.rs -sSf | sh

source $HOME/.cargo/env
```

#### Install Cmake

```shell
sudo apt install build-essential cmake
```

## Linking the library

The generated `splashkit.rs` file is self-contained; no adjacent generated files are required.

```rust
#[path = "./splashkit-core/generated/rust/splashkit.rs"]
mod splashkit;
```

Use a function through its module. For example, `write_line` is in the `write_line` module:

```rust
splashkit::write_line::write_line("Hello, world!");
```

The function is also re-exported at the root for compatibility:

```rust
splashkit::write_line("Hello, world!");
```

For browsing the API by area, functions are also grouped into modules:

```rust
splashkit::terminal::write_line("Hello, world!");
splashkit::graphics::draw_line(...);
```

## Test

TBC

## Vectors

The Rust translator supports vectors of primitive types and strings, exposed as
`Vec<T>`. Vector parameters and return values are marshalled through the
SplashKit C interface. Structured vectors such as `line`, `triangle`, and
opaque `json` handles are supported as well. Opaque handles remain raw pointers;
manage their lifetime with the corresponding SplashKit functions.
