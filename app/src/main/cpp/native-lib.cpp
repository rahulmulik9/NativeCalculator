#include <jni.h>
#include <string>
#include "Addition.h"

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
