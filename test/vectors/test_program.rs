#[path = "../out/rust/splashkit.rs"]
mod splashkit;

fn main() {
    assert_eq!(
        splashkit::get_messages(),
        vec![String::from("Hello World!")]
    );
    assert_eq!(
        splashkit::get_number_list(3),
        vec![0.0_f32, 1.1_f32, 2.2_f32]
    );

    let mut numbers = vec![1, 2];
    splashkit::update_numbers(&mut numbers);
    assert_eq!(numbers, vec![2, 4, 6]);

    let mut messages = vec![String::from("hello")];
    splashkit::update_strings(&mut messages);
    assert_eq!(
        messages,
        vec![String::from("hello"), String::from("More Messages!")]
    );

    let mut lines = splashkit::get_lines();
    assert_eq!(lines[0].start_point.x, 1.0);
    splashkit::update_lines(&mut lines);
    assert_eq!(lines[0].start_point.x, 11.0);
    assert_eq!(lines.len(), 2);

    let triangles = splashkit::get_triangles();
    assert_eq!(triangles[0].points[2].y, 6.0);

    let mut json_values = splashkit::get_json_list();
    assert_eq!(json_values.len(), 2);
    assert!(json_values.iter().all(|value| !value.is_null()));
    splashkit::update_json_list(&mut json_values);
    assert_eq!(json_values.len(), 3);

    let mut empty_numbers = Vec::new();
    splashkit::update_numbers(&mut empty_numbers);
    assert_eq!(empty_numbers, vec![0]);
}
