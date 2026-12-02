#![allow(non_camel_case_types, non_snake_case)]
use std::{
    ffi::CString,
    os::raw::{c_char, c_void},
    ptr,
};

#[repr(C)]
#[derive(Clone, Copy)]
struct __sklib_string {
    string: *mut c_char,
    size: u32,
    ptr: *mut c_void,
}

#[link(name = "SplashKit")]
unsafe extern "C" {
    fn __sklib__write_line__string(line: __sklib_string);
    fn __sklib__write_line__char(data: u8);
    fn __sklib__write_line__double(data: f64);
    fn __sklib__write_line();
    fn __sklib__write_line__int(data: i32);
}

fn to_sklib_string(value: &str) -> __sklib_string {
    let c_string =
        CString::new(value).expect("SplashKit strings cannot contain NUL bytes");
    assert!(c_string.as_bytes().len() <= u32::MAX as usize);

    __sklib_string {
        size: c_string.as_bytes().len() as u32,
        string: c_string.into_raw(),
        ptr: ptr::null_mut(),
    }
}

unsafe fn free_input_string(value: __sklib_string) {
    if !value.string.is_null() {
        unsafe {
            drop(CString::from_raw(value.string));
        }
    }
}

pub fn write_line(line: &str) {
    let value = to_sklib_string(line);
    unsafe {
        __sklib__write_line__string(value);
        free_input_string(value);
    }
}

pub fn write_line_char(data: char) {
    unsafe { __sklib__write_line__char(data as u8) }
}

pub fn write_line_double(data: f64) {
    unsafe { __sklib__write_line__double(data) }
}

pub fn write_line_empty() {
    unsafe { __sklib__write_line() }
}

pub fn write_line_int(data: i32) {
    unsafe { __sklib__write_line__int(data) }
}