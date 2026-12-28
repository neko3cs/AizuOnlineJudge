# Aizu Online Judge

[Aizu Online Judge](https://onlinejudge.u-aizu.ac.jp/home) に投稿したソースコードです。

## 便利なツール

- [Aizu Online Judge Ice](https://onlinejudge.u-aizu.ac.jp/services/ice/)
  - ブラウザ上でコード補完やテスト実行ができます。

## Rustでの解き方

`src/` は使わず、C++と同じ問題フォルダに `main.rs` を置きます。

1. `ITP1/ITP1_1_B/main.rs` のようにファイルを作成します。
2. ルートの `Cargo.toml` に追記します。

   ```toml
   [[bin]]
   name = "ITP1_1_B"
   path = "ITP1/ITP1_1_B/main.rs"
   ```

3. リポジトリのルートで実行します。

   ```sh
   cargo run --bin ITP1_1_B
   ```
