#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		class BurstCompiler

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "BurstCompiler", BNM::Image("Unity.Burst.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _IsEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_IsEnabled");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__IsEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_IsEnabled");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Burst.BurstCompilerOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Options() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Options");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Burst.BurstCompilerOptions */
			static void set_Options(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Options");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T OnCompileILPPMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnCompileILPPMethod");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			static void set_OnCompileILPPMethod(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnCompileILPPMethod");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DummyMethodInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DummyMethodInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			static void set_DummyMethodInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DummyMethodInfo");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsLoadAdditionalLibrarySupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLoadAdditionalLibrarySupported", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsEnabled", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetExecutionMode(int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExecutionMode", 1);
				return __bnm__method__(mode);
			}
			/* @brief Orig Type: Unity.Burst.BurstExecutionEnvironment */
			template <typename T = int> static T GetExecutionMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExecutionMode", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T CompileDelegate(void* delegateMethod) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileDelegate", 1);
				return __bnm__method__(delegateMethod);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T VerifyDelegateIsNotMulticast(void* delegateMethod) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyDelegateIsNotMulticast", 1);
				return __bnm__method__(delegateMethod);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T VerifyDelegateHasCorrectUnmanagedFunctionPointerAttribute(void* delegateMethod) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyDelegateHasCorrectUnmanagedFunctionPointerAttribute", 1);
				return __bnm__method__(delegateMethod);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T CompileILPPMethod(BNM::IL2CPP::Il2CppObject* burstMethodHandle, BNM::IL2CPP::Il2CppObject* managedMethodHandle, BNM::IL2CPP::Il2CppObject* delegateTypeHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileILPPMethod", 3);
				return __bnm__method__(burstMethodHandle, managedMethodHandle, delegateTypeHandle);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T GetILPPMethodFunctionPointer(BNM::Types::nuint ilppMethod) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetILPPMethodFunctionPointer", 1);
				return __bnm__method__(ilppMethod);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T CompileUnsafeStaticMethod(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileUnsafeStaticMethod", 1);
				return __bnm__method__(handle);
			}
			/* @brief Orig Type: Unity.Burst.FunctionPointer`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T CompileFunctionPointer(void* delegateMethod) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileFunctionPointer", 1);
				return __bnm__method__(delegateMethod);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T Compile(BNM::IL2CPP::Il2CppObject* delegateObj, bool isFunctionPointer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compile", 2);
				return __bnm__method__(delegateObj, isFunctionPointer);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T Compile_1(BNM::IL2CPP::Il2CppObject* delegateObj, BNM::IL2CPP::Il2CppObject* methodInfo, bool isFunctionPointer, BNM::IL2CPP::Il2CppObject* managedFallbackDelegateObj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compile", 4);
				return __bnm__method__(delegateObj, methodInfo, isFunctionPointer, managedFallbackDelegateObj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Shutdown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Cancel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enable", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Disable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsHostEditorArm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHostEditorArm", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TriggerUnsafeStaticMethodRecompilation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerUnsafeStaticMethodRecompilation", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TriggerRecompilation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerRecompilation", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnloadAdditionalLibraries() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnloadAdditionalLibraries", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsApiAvailable(BNM::Structures::Mono::String* apiName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsApiAvailable", 1);
				return __bnm__method__(apiName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EagerCompileMethods(void* /*GENERICTYPE*/ requests) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EagerCompileMethods", 1);
				return __bnm__method__(requests);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WaitUntilCompilationFinished() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitUntilCompilationFinished", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ClearEagerCompilationQueues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearEagerCompilationQueues", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CancelEagerCompilation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelEagerCompilation", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetProgressCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProgressCallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RequestClearJitCache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestClearJitCache", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetProfilerCallbacks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProfilerCallbacks", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SendCommandToCompiler(BNM::Structures::Mono::String* commandName, BNM::Structures::Mono::String* commandArgs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendCommandToCompiler", 2);
				return __bnm__method__(commandName, commandArgs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DummyMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DummyMethod", 0);
				return __bnm__method__();
			}
			
		};
	}
}
