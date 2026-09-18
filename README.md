# DXLib Visual Studio 2022 Template

DXLib 3.25a をプロジェクト内に同梱した Visual Studio 2022 (v143) 用テンプレートです。
別途 DXLib をインストールしたり、PC 固有の絶対パスを設定したりする必要はありません。

## 使い方

1. このフォルダを新しいゲーム名でコピーします。
2. `DxLibrary_template.sln` を Visual Studio 2022 で開きます。
3. 構成を `Debug`、プラットフォームを `x64` にします。
4. F5 キーで実行します。

必要な Visual Studio ワークロードは「C++ によるデスクトップ開発」です。
x86 / x64、Debug / Release の4構成に対応しています。

DXLib 3.25a の同梱ライブラリとの互換性のため、Debug は `/MTd`、Release は `/MD` を使用します。
Release版をDXLibと一緒に別PCへ配布する場合は、Microsoft Visual C++ 再頒布可能パッケージも必要です。

画像・音声などは `assets` に入れてください。デバッグ実行時の作業フォルダは自動的に `assets` になります。

## DXLib を別のライブラリへ変更する場合

DXLib の設定は `config/DxLib.props` に分離されています。
`DxLibrary_template/DxLibrary_template.vcxproj` にある次の1行を削除すると、DXLib の参照を外せます。

```xml
<Import Project="$(SolutionDir)config\DxLib.props" />
```

その後、`main.cpp` の DXLib 用コードを書き換えて、新しいライブラリの設定を追加してください。
`third_party/DxLib` は参照されなくなるため、残したままでもビルドには影響しません。

## フォルダ構成

- `DxLibrary_template/`: ゲームのソースコードと Visual Studio プロジェクト
- `assets/`: 画像、音声、フォントなど
- `config/DxLib.props`: DXLib のビルド設定
- `third_party/DxLib/`: DXLib 3.25a のヘッダーとライブラリ

## ライセンス

DXLib の再配布条件と、DXLib が使用する各ライブラリの著作権表示は
`third_party/DxLib/DxLib.txt` を参照してください。
このテンプレートを再配布する場合も、同ファイルを一緒に含めてください。
