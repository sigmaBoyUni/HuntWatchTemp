#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class LazyInitializer

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "LazyInitializer", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: T */
			template <typename T = void*> static T EnsureInitialized(void* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureInitialized", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T EnsureInitializedCore(void* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureInitializedCore", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T EnsureInitialized_1(void* target, void* /*GENERICTYPE*/ valueFactory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureInitialized", 2);
				return __bnm__method__(target, valueFactory);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T EnsureInitializedCore_1(void* target, void* /*GENERICTYPE*/ valueFactory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureInitializedCore", 2);
				return __bnm__method__(target, valueFactory);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T EnsureInitialized_2(void* target, BNM::IL2CPP::Il2CppObject* syncLock, void* /*GENERICTYPE*/ valueFactory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureInitialized", 3);
				return __bnm__method__(target, syncLock, valueFactory);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T EnsureInitializedCore_2(void* target, BNM::IL2CPP::Il2CppObject* syncLock, void* /*GENERICTYPE*/ valueFactory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureInitializedCore", 3);
				return __bnm__method__(target, syncLock, valueFactory);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnsureLockInitialized(BNM::IL2CPP::Il2CppObject* syncLock) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureLockInitialized", 1);
				return __bnm__method__(syncLock);
			}
			
		};
	}
}
