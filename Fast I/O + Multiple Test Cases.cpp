import sys
input = sys.stdin.readline

def solve():
    # Example: sum of n numbers
    n = int(input())
    arr = list(map(int, input().split()))
    print(sum(arr))

def main():
    t = int(input())
    for _ in range(t):
        solve()

if __name__ == "__main__":
    main()
