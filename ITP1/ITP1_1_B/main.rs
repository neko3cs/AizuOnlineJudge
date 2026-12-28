use std::io;

fn main() -> Result<(), Box<dyn std::error::Error>> {
    let mut input: String = String::new();
    io::stdin().read_line(&mut input)?;
    let x: i32 = input.trim().parse()?;
    let result = x * x * x;
    println!("{}", result);
    Ok(())
}
