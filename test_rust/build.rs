use std::path::PathBuf;

fn main() {
    let lib_dir =
        PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("../../splashkit-core/out/skm/lib/linux");

    println!("cargo:rustc-link-search=native={}", lib_dir.display());
    println!("cargo:rustc-link-arg=-Wl,-rpath,{}", lib_dir.display());
}
