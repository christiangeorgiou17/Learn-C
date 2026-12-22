# Pointers & Memory

* [Video](https://www.youtube.com/watch?v=2GDiXG5RfNE)


## Notes

* Programs & data are stored in RAM
* A pointer stores the address in memory of the data in memory
* Pointer points to a variable
* Type of pointer is the type of the variable it points to
* e.g. `int *a;`
* To get memory address of a variable you use `&`
* e.g. `&b`

```c
int *a = &b;
```

* You can use pointers to change the value of the variable its pointing to

* Star operator on a pointer derefrences a pointer.

```c
// These do the same thing
b = 50
*a = 50
```

* Allows pass by ref
* Allows dynamic memory allocation