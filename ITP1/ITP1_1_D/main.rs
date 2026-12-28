use std::io;

fn main() -> Result<(), Box<dyn std::error::Error>> {
    let mut input: String = String::new();
    io::stdin().read_line(&mut input)?;
    let num = input.trim().parse::<i32>()?;
    let hour: i32 = num / 3600;
    let minute: i32 = (num / 60) - (hour * 60);
    let second: i32 = num - (hour * 3600) - (minute * 60);
    println!("{}:{}:{}", hour, minute, second);
    Ok(())
}
