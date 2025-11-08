// main.rs
fn func_c() {
    println!("in func_c");
}

fn func_b() {
    func_c();
}

fn func_a() {
    func_b();
}

fn main() {
    func_a();
    func_b();
}
