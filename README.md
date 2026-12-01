# INHA_OSAP_2026_T5

**AVL Tree implementation of STL `set` operations in C++**

C++로 AVL Tree 기반의 정수형 Set을 구현하고, STL `set`과 관련된 기본 및 고급 연산을 제공하는 프로젝트입니다.

## 1. Project Overview

본 프로젝트의 목표는 AVL Tree를 이용해 중복 원소를 허용하지 않는 정수형 Set을 구현하는 것입니다.

AVL Tree는 이진 탐색 트리의 탐색 규칙을 유지하면서 각 노드의 균형을 관리합니다. 삽입 및 삭제로 균형이 깨지면 회전을 수행하여 트리의 높이를 제한하고, 이를 통해 주요 연산의 시간 복잡도를 **O(log N)**으로 유지합니다.

## 2. Features

### Basic Operations

| 연산 | 설명 |
|---|---|
| `Find(x)` | 키 `x`가 존재하는지 탐색하고, 존재하면 해당 노드의 깊이를 반환합니다. |
| `Insert(x)` | 키 `x`를 삽입하고 삽입된 노드의 깊이를 반환합니다. 중복 키는 삽입하지 않습니다. |
| `Empty()` | Set이 비어 있는지 확인합니다. |
| `Size()` | Set에 저장된 원소의 개수를 반환합니다. |
| `Minimum(x)` | 키 `x`를 루트로 하는 서브트리의 최솟값과 해당 노드의 깊이를 반환합니다. |
| `Maximum(x)` | 키 `x`를 루트로 하는 서브트리의 최댓값과 해당 노드의 깊이를 반환합니다. |

### Advanced Operations

| 연산 | 설명 |
|---|---|
| `Rank(x)` | 키 `x`의 깊이와 오름차순 순위를 반환합니다. |
| `Erase(x)` | 키 `x`를 삭제하고 삭제 전 해당 노드의 깊이를 반환합니다. |

### Return-value conventions

- 루트 노드의 깊이는 `0`입니다.
- 존재하지 않는 키를 `Find`, `Minimum`, `Maximum`, `Rank`, `Erase`로 조회하거나 삭제하는 경우 과제 명세에 따라 `-1`을 반환합니다.
- 이미 존재하는 키를 `Insert`하려는 경우 중복 삽입을 수행하지 않습니다.

## 3. Implementation Details

### AVL Tree Node

각 노드는 다음 정보를 관리합니다.

| 필드 | 설명 |
|---|---|
| `key` | 노드에 저장된 정수형 키 |
| `height` | 해당 노드를 루트로 하는 서브트리의 높이 |
| `subtree_size` | 해당 노드를 루트로 하는 서브트리의 원소 개수 |
| `left` / `right` | 왼쪽 및 오른쪽 자식 노드 포인터 |
| `parent` | 부모 노드 포인터 |

### Balancing and Metadata

- 노드의 높이와 서브트리 크기를 갱신하여 균형 및 순위 계산에 필요한 정보를 유지합니다.
- 좌회전(`RotateLeft`)과 우회전(`RotateRight`)을 사용합니다.
- 삽입 및 삭제 이후 균형 인수를 확인하고 `Rebalance`를 수행합니다.
- `Rank`는 `subtree_size` 정보를 활용하여 순위를 계산합니다.
- 노드 삭제 시 자식 수에 따라 연결을 조정하며, 두 자식이 있는 경우 오른쪽 서브트리의 최솟값인 중위 후계자를 활용합니다.

## 4. Tech Stack

- **Language:** C++
- **Data Structure:** AVL Tree
- **Version Control:** Git, GitHub
- **Code Review:** Pull Request
- **License:** MIT License

## 5. Project Structure

프로젝트의 개발용 파일은 역할에 따라 다음과 같이 분리합니다.

```text
INHA_OSAP_2026_T5/
├── README.md
├── LICENSE
├── main.cpp       # 테스트 케이스 및 명령어 입력 처리
├── AVLNode.h      # AVL Tree 노드 구조체
├── AVLTree.h      # AVLTree 클래스 및 함수 선언
└── AVLTree.cpp    # AVLTree 함수 구현
```

채점 서버에서 단일 소스 파일 제출을 요구하는 경우, 노드 정의·클래스 선언·함수 구현·`main()`을 하나의 `.cpp` 파일로 통합하여 제출합니다.

## 6. Input and Execution

프로그램은 테스트 케이스 수 `T`를 먼저 입력받고, 각 테스트 케이스마다 명령어 수 `Q`와 명령어를 입력받습니다. 각 테스트 케이스는 새로운 `AVLTree` 객체로 처리하여 이전 테스트 케이스의 데이터가 다음 테스트 케이스에 영향을 주지 않도록 합니다.

개발용 파일을 함께 컴파일하는 예시는 다음과 같습니다.

```bash
g++ -std=c++17 -Wall -Wextra -O2 main.cpp AVLTree.cpp -o avl_set
./avl_set
```

채점 서버의 컴파일러 버전이나 컴파일 옵션이 별도로 지정된 경우 해당 조건을 우선합니다.

## 7. Complexity Requirements

| 연산 | 시간 복잡도 |
|---|---:|
| `Empty()` | O(1) |
| `Size()` | O(1) |
| `Find(x)` | O(log N) |
| `Insert(x)` | O(log N) |
| `Minimum(x)` | O(log N) |
| `Maximum(x)` | O(log N) |
| `Rank(x)` | O(log N) |
| `Erase(x)` | O(log N) |

`Empty()`와 `Size()`는 노드 개수를 별도로 관리하여 O(1)에 처리합니다. 나머지 주요 연산은 AVL Tree의 높이가 O(log N)으로 유지되는 특성을 이용합니다.

## 8. Branch Strategy and Collaboration

기능별 브랜치에서 작업하고 Pull Request를 통해 변경 사항을 검토·통합하는 방식으로 협업합니다.

| Branch | 작업 내용 |
|---|---|
| `feature/find-rank` | `Find`, `Rank` |
| `feature/min-max` | `Minimum`, `Maximum` |
| `feature/empty-size` | `Empty`, `Size` |
| `feature/constructor-destructor` | 생성자 및 소멸자 |
| `feature/erase` | `Erase` |
| `feature/main-input` | 테스트 케이스 입력 및 `main()` 처리 |

### Development Rules

1. 기능별 브랜치를 사용합니다.
2. 변경 사항은 커밋으로 기록하고 원격 저장소에 Push합니다.
3. 기능 개발이 완료되면 `develop` 브랜치를 대상으로 Pull Request를 생성합니다.
4. Pull Request에서 코드 변경 사항을 확인하고 리뷰 의견을 반영합니다.
5. 코드 스타일과 라이선스 주석을 일관되게 유지합니다.
6. 정상 입력뿐 아니라 중복 삽입, 존재하지 않는 키, 빈 트리, 삭제 후 균형 복구 등 예외 상황도 확인합니다.

## 9. Team Members

| 이름 | 담당 업무 |
|---|---|
| **백하현** | 사용자에게 공개되는 기능 구현 및 관리: 기본 기능 6개(`Find`, `Insert`, `Empty`, `Size`, `Minimum`, `Maximum`)와 고급 기능 2개(`Rank`, `Erase`) |
| **이윤석** | AVL Tree 내부 균형 관리: 노드 높이 및 서브트리 크기 관리, 좌회전·우회전, 균형 복구 |
| **김민하 (팀장)** | 내부 탐색 및 트리 보조 기능: 내부 노드 탐색, 깊이 계산, 최솟값·최댓값 탐색, 메모리 해제 |

## 10. Repository

GitHub: [INHAOSAP2026T5/INHA_OSAP_2026_T5](https://github.com/INHAOSAP2026T5/INHA_OSAP_2026_T5)

## 11. License

This project is licensed under the [MIT License](LICENSE).
