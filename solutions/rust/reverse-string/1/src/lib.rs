use unicode_segmentation::UnicodeSegmentation;


pub fn reverse(input: &str) -> String {
    let output: String = input.graphemes(true).rev().collect();
    return output;
}
