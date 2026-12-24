#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class RuntimeHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "RuntimeHelpers", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InitializeArray(BNM::IL2CPP::Il2CppObject* array, BNM::Types::nuint fldHandle) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("System.Runtime.CompilerServices::RuntimeHelpers::InitializeArray");
					return (T)__bnm__method__(array, fldHandle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InitializeArray_1(BNM::IL2CPP::Il2CppObject* array, BNM::IL2CPP::Il2CppObject* fldHandle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeArray", 2);
					return __bnm__method__(array, fldHandle);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_OffsetToStringData() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Runtime.CompilerServices::RuntimeHelpers::get_OffsetToStringData");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetHashCode(BNM::IL2CPP::Il2CppObject* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
					return __bnm__method__(o);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RunClassConstructor(BNM::Types::nuint type) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Runtime.CompilerServices::RuntimeHelpers::RunClassConstructor");
					return (T)__bnm__method__(type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RunClassConstructor_1(BNM::IL2CPP::Il2CppObject* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunClassConstructor", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SufficientExecutionStack() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Runtime.CompilerServices::RuntimeHelpers::SufficientExecutionStack");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryEnsureSufficientExecutionStack() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEnsureSufficientExecutionStack", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PrepareConstrainedRegions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareConstrainedRegions", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsReferenceOrContainsReferences() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReferenceOrContainsReferences", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
