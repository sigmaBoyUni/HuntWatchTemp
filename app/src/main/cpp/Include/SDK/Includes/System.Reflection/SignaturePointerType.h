#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class SignaturePointerType : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "SignaturePointerType", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsArrayImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsArrayImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsByRefImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsByRefImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointerImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSZArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSZArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsVariableBoundArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsVariableBoundArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetArrayRank() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArrayRank", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Suffix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Suffix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
