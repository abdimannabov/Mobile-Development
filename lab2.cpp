// Sohibjon Abdimannabov
// Monday 14:00

// Main Function:
// Q2
// Answer: Purpose of the ‘main‘ function is to serve as the entry point 
// of a C++ program,because execution always starts from main. On the other hand in Java 
// ‘main‘ is declared as ‘public static void main(String[] args)’. 
// The ‘static‘ key is essential in Java to allow execution by JVM without
// creating object class

// Q3
// Answer: In C++ the main function signature is usually:
//   int main() or int main(int argc, char* argv[])
//  return type is often int which represents the exit status.
// In Java, the signature is:
//   public static void main(String[] args)
// The return type is void and parameters are always an array of Strings.
// And access modifier ‘public‘ is required in Java so the JVM can access it.

// Q4
// Answer: In C++, the integer return value from main indicates the exit status of the program.
//   0 means successfull execution, whereas 1 means something went wrong
// In Java, main does not return a value. To exit with a non-zero status,
// the System.exit(statusCode) method is used

// Variables:
// Q2
// Answer: Primitive types directly store their values in memory
// they are lightweight and allocated on the stack
// reference types store an address
// to the actual data, which is usually located in the heap
// Q3
// Answer: Scope refers to the region of the program where a variable is accessible
// local scope: A variable is declared inside a function or block is only accessible 
// within that block
// class-level/static scope: In C++, static variables inside a function retain 
// their values across multiple calls. Global variables
// have scope throughout the program depending on their declaration.

// Q4
// Answer: Both C++ and Java are statically-typed because variable's type must be declared before use. 
// compiler checks type correctness before execution
// In dynamically-typed languages (like Python), variables can hold 
// values of any type and their types are resolved at runtime

// Control Flow:
// Q2
// Answer: while loop checks its condition before each iteration. 
// If the condition is false at start the body may not execute at all.
// do-while loop executes the body first, then checks the condition, 
// ensuring the loop runs at least once.
// One might choose do-while if at least one execution is guaranteed, 
// for example when reading user input until valid data is provided.

// Q3
// Answer: A switch statement allows multi-way branching based on a single expression.
// ‘case‘ label specifies a possible value and the code to execute.
// ‘break‘ statement prevents fall-through to the next case.
// ‘default‘ label defines the code to execute if none of the cases match.

// Q4
// Answer: Logical operators are many, but in this case for && and ||
// && means all conditions must be true for the body code to get executed
// whereas || means at least one condition is necessary for the body code to get executed.

// Functions / Methods
// Q2
// Answer: in C++, pass-by-value means a copy is sent as argument to a func. In this case no changes can be made, you can only use the value of argument
// pass-by-pointer means a pointer is sent to the func, in which you can find location and can make a change
// pass-by-reference means no copy is made and you are kinda like working with an original value
//in Java: it is is strictly pass-by-value, but for objects the value is the reference itself. 
//  this means methods receive a copy of the reference
// Q3
// Answer: in C++ and Java func/method can have the same name but can differ in their argument types or amount of arguments passed in
// for ex: void hello(str name)
// void hello(int age)
// void hello(str name, str surname, int age)
// that is called function overloading
// Q4
// Answer: recursion in any programming language means the funcion calls itself repetiadly if the user made it so.
// base model means you define the function once outside the main func, so you put conditions. If conditions satisfy the function can repeatidly work

// Comments
// Q2
// Answer: because you can leave descriptions of what that line of code does. when a new coder comes to your code he can see and understand the functionality easily
// Q3
// Answer: those are tools to make code understandable and readable. It also makes the code well-structured
// Q4
// Answer: let's say to show how professional you are. When applying for jobs it can clearly show your experience and skills by how well you can define your code with well-structured comments

// Classes
// Q2
// Answer: a class is defined by user, including values and methods inside it.
// object means a new created instance of the class. Like a blue-print so you can recreate new objects through the same class again and again
// Q3
// Answer: public means you can access it at anytime and make changes to it
// private means it is only accessible inside the class, changing it is possible
// protected means now it is strictly inside the class and can not be changed
// Q4
// Answer: a constructor is a special function inside class that is automatically called when creating a new object. it's purpose is to initialize objects data

// Enums
// Q2
// Answer: Enums are better than primitive data types because they provide 
// meaningful names, prevent invalid values and improve readability
// Q3
// Answer: it improves type safety by restricting variables to a fixed set of 
// allowed values. They also act as self-documentation
// Q4
// Answer: in Java enums are full classes having fields, methods and e.t.c.
// but in c++ it doesn't have that

// Inheritance
// Q2
// Answer: "is-a" relationship comes through an inheritance, meaning class extends a class
// "has-a" relationship comes from composition: class contains another class through member
// Q3
// Answer: In C++ override means, if a class is already defined by the creators and you want to use it under your control
// but you want to change some part of the class, and to do this you use override method to make changes to the class
// Q4
// Answer: it occurs in multiple inheritance when a class inherits 
// from two classes that both inherit from the same base class causing ambiguity
// In C++ it is solved with virtual inheritance which ensures only one shared 
// instance of the base class exists in the hierarchy

// Mixins (in Flutter, Multiple Inheritance in C++) and Interfaces
// Q2
// Answer: The primary goal of mixins or interfaces with default methods is to promote 
// code reuse without enforcing a rigid "is-a" hierarchy
// Q3
// Answer: it interfaces can have 'default' methods that provide reusable 
// implementations. A class can implement multiple interfaces and automatically 
// inherit these behaviors, similar to mixins, while still keeping flexibility in 
// the class hierarchy.
// Q4
// Answer: - Inheritance: Simple and natural for "is-a" relationships, but can lead to 
//   tight coupling and fragile base class problems if overused. 
// - Composition: More flexible, promotes "has-a" relationships, and allows 
//   changing behavior at runtime, but may require extra boilerplate code. 
// - Mixins/Interfaces with defaults: Enable code reuse across unrelated classes 
//   without strict hierarchies, but can cause method conflicts and add complexity 
//   in resolution.

// Polymorphism
// Q2
// Answer: Compile-time (static) polymorphism is resolved at compile time. 
// Example: function overloading or operator overloading in C++. 
//   void print(int x); void print(double y);  // compiler picks correct version.
// Runtime (dynamic) polymorphism is resolved at runtime using virtual functions 
// in C++ or method overriding in Java. 
// Example: 
//   class Animal { virtual void speak(); }; 
//   class Dog: public Animal { void speak() override; };
//   Animal* a = new Dog(); a->speak();  // resolved at runtime.
// Q3
// Answer: An abstract class is a class that cannot be instantiated and may contain 
// abstract (pure virtual) methods that must be implemented by subclasses. 
// An interface in Java (or a fully abstract class in C++) declares only abstract 
// methods (and constants), serving purely as a contract. 
// Use an abstract class when you want to provide some shared implementation 
// along with abstract methods
// Q4
// Answer: In Java, interfaces define methods that classes must implement. 
// Any class implementing an interface can be treated as the interface type, 
// enabling polymorphism. 
// Example: List<String> l = new ArrayList<>();  // works via interface reference.
//
// In C++, an abstract class with only pure virtual functions serves the same role. 
// Derived classes implement the pure virtual functions, and objects can be accessed 
// through base class pointers or references. 

// Async Operations
// Q2
// Answer: in my view, if there are too many users and they input data at the same time, the async func needs to keep up with the inputs
// lets say in banking app, the user wants to deposit some money, the system uses asyn func so it updates the balance at the same time as other users are trying to do so
// if he wants to withdraw then the program should check the balance, it needs to know if balance is valid for that operation and so on
// so mainly to do multi-tasking
// Q3
// Answer: shortly, concurrent means the task can be executed one-by-one in a single CPU
// but parallel means the tasks are executed at the same time, in two or more CPUs
// Q4
// Answer: A Future (Java, C++) or Promise (C++) represents the result of an 
// asynchronous operation that may not be immediately available. 
// It acts as a placeholder for a value that will be computed later.
// In C++:
// - std::future<T> is obtained from std::async or a std::promise<T>. 
// - The promise sets the value asynchronously, and the future retrieves it. 
// - Calling get() on the future blocks until the result is available.

// Exceptions
// Q2
// Answer: try means the code block is run to check if it has error or not, if not then the code is ran succesfully
// cath part means if there was some error in try part then it throws the error inside the cath part and shows the exact problem type
// finally means no matter the code execution state it is ran always
// Q3
// Answer: In Java, checked exceptions are those that must be either caught with 
// try-catch or declared in the method signature using 'throws'. They represent 
// recoverable conditions (e.g., IOException).
// Unchecked exceptions (subclasses of RuntimeException) do not need to be 
// declared or caught explicitly. They usually represent programming errors 
// (e.g., NullPointerException).
// Q4
// Answer: in my experience, try and cath is so much flexible compared to traditional error returning
// lets say you finished your code and want to launch it world-wide, but you have no clue what errors can occur
// and you do not want the program to stop, instead you prefer the program to catch that error and continue working
// you can find and fix the error, even if you dont know the type of error, still try-except helps you to catch any error that happens onside try part
// and the program doesnt experience a fatal error, it just throws it and continues to execute the code