package main

import "fmt"

func funcC() {
	fmt.Println("in funcC")
}

func funcB() {
	funcC()
}

func funcA() {
	funcB()
}

func main() {
	funcA()
	funcB()
}
