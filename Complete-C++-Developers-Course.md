#### 5. Functions
1. Functions are reusable, named pieces of code that can be invoked when needed.
2. You can define function above `main()`, but it is more common to create a function **prototype** above `main()` and then put the **definition** beneath (**FunctionFun1** project).
3. Functions have a **return type** defining the type of data returned by the function and a **parameter list** that determines types of data fed to the function (**ReturnTypeParameterFun** project). Values passed to functions on invocation are called **arguments**, whereas variables used in function definitions are called **parameters**.
4. **Pass-by-value**, the default **parameter passing scheme**, involves passing a variable by copying it. **Pass-by-reference** allows functions to act on variables in-place (**PassingSchemes** project).
5. **Variable scope** refers to where a variable is accessible. Variables can be categorized by their scope as **global**, **local**, and **static local** variables (**ScopeFun** project).

#### 11. Templates, the Standard Template Library, and other skills
2. [Templates](Templates) allow you to avoid writing repetitive code when a function needs to support several data types. ([**TemplateFun**](TemplateFun.cpp) project)
3. [Containers](Containers) found in the [Standard Library](Standard-Library) can be useful. ([**DequeFun**](DequeFun.cpp), [**StackFun**](StackFun.cpp), and [**QueueProject**](QueueProject.cpp) projects)