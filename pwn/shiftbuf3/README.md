## shiftbuf3 [pwn, hard?]

特に意味はないけど、バッファをシフトしてみたよ。
移動させる距離に制限を付けたし、いろいろと直したし、問題なし！！

```sh
nc {ip} 10003
```

配布ファイル: `shiftbuf3.zip`

```
NITTC\{[A-Za-z0-9_!@#$%^&*+\-=/?:;,.]+\}
```

## flag

```
NITTC{shift_overwrite_overwrite_and_win!!!ty_4_playing_my_puzzles!!!}
```

## deploy

```sh
docker-compose up -d
```

port 10003
