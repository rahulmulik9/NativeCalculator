#include <jni.h>
#include <string>
#include "Addition.h"
#include "Substraction.h"
#include "Multiplication.h"
#include "Divide.h"

extern "C" JNIEXPORT jstring JNICALL
Java_com_rahul_nativecalculator_MainActivity_stringFromJNI(
        JNIEnv* env,
        jobject /* this */) {
    std::string hello = "Hello from C++";
    return env->NewStringUTF(hello.c_str());
}


extern "C" JNIEXPORT jint JNICALL
Java_com_rahul_nativecalculator_MainActivity_getNumber(
        JNIEnv* env,
        jobject /* this */) {
    return 42;
}

// extern "C"  -> keep the function name exactly as written (no C++ name mangling)
// JNIEXPORT   -> make the function visible outside the .so so the JVM can find it
// jdouble     -> return type, matches Java "double"
// JNICALL     -> calling convention macro (empty on Android, but part of the pattern)
extern "C" JNIEXPORT jdouble JNICALL
// Name rule: Java_ + package + class + method
Java_com_rahul_nativecalculator_MainActivity_getAddition(
        JNIEnv* env,        // pointer to the JNI toolbox (strings, arrays, exceptions); unused here
        jobject /* this */, // the MainActivity object that called us; unused, so the name is commented out
        jdouble a,          // first Java argument (double)
        jdouble b) {        // second Java argument (double)

    Addition addition;                  // create the object on the stack; freed automatically at the end of the function (RAII)
    return addition.getAddition(a, b);  // call the C++ method and send the result back to Java
}


extern "C" JNIEXPORT jdouble JNICALL
Java_com_rahul_nativecalculator_MainActivity_getSubstraction(
        JNIEnv* env,
        jobject /* this */,
        jdouble a,          // first Java argument (double)
        jdouble b) {
    Substraction substraction;                  // create the object on the stack; freed automatically at the end of the function (RAII)
    return substraction.getSubstraction(a, b);
}


extern "C" JNIEXPORT jdouble JNICALL
Java_com_rahul_nativecalculator_MainActivity_getMultiplication(
        JNIEnv* env,
        jobject /* this */,
        jdouble a,          // first Java argument (double)
        jdouble b) {
    Multiplication multiplicaiton;                  // create the object on the stack; freed automatically at the end of the function (RAII)
    return multiplicaiton.getMultiplication(a, b);
}

extern "C" JNIEXPORT jdouble JNICALL
Java_com_rahul_nativecalculator_MainActivity_getDivide(
        JNIEnv* env,
        jobject /* this */,
        jdouble a,          // first Java argument (double)
        jdouble b) {
    Divide Divide;                  // create the object on the stack; freed automatically at the end of the function (RAII)
    return Divide.getDivide(a, b);
}