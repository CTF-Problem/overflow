# 문제 설명
## 요약
- int overflow 를 이용하여 양수끼리의 덧셈을 만족시키기

## 상세
- 이 환경은 컨테이너 세 개를 생성합니다. nginx, webshell, overflow
- 메인 페이지에 gotty를 통해서 쉘을 열어줍니다. 이 쉘은 netcat을 통해 overflow에 연결됩니다.
- overflow 내부에 C언어로 코딩 된 프로그램이 동작합니다.
- `a + ? = b (a > b)` 인 상황에서 양수인 `?` 를 넣어서 공식을 만족시켜야 합니다.
- 총 5회 반복합니다.

# 환경 구성
## Signature 및 Flag 설정
docker-compose.yml에 환경변수 설정
- FLAG=bob_dev{flag_example}

## docker compose
```bash
docker compose up -d
```


# 참고자료
- https://youtu.be/AR1jvu32UNQ