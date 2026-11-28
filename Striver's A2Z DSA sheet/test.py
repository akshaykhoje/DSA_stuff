def pattern3(n):
    for i in range(0,n):
        for j in range(1,i+2):
            print(j, end="")
        print("")

def main():
    n = int(input())
    pattern3(n)

if __name__=="__main__":
    main()
