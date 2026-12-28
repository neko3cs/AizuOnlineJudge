fn main() -> Result<(), Box<dyn std::error::Error>> {
    let mut input = String::new();
    std::io::stdin().read_line(&mut input)?;
    let mut iter: std::str::SplitWhitespace = input.trim().split_whitespace();
    let a: i32 = iter.next().ok_or("1つ目の値がありません。")?.parse()?;
    let b: i32 = iter.next().ok_or("2つ目の値がありません。")?.parse()?;
    if a == b {
        println!("a == b");
    } else if a > b {
        println!("a > b");
    } else {
        println!("a < b");
    }
    Ok(())
}
