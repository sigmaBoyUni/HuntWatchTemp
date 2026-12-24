#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class SignatureTypeExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "SignatureTypeExtensions", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MatchesParameterTypeExactly(BNM::MonoType* pattern, BNM::IL2CPP::Il2CppObject* parameter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesParameterTypeExactly", 2);
				return __bnm__method__(pattern, parameter);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MatchesExactly(BNM::IL2CPP::Il2CppObject* pattern, BNM::MonoType* actual) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesExactly", 2);
				return __bnm__method__(pattern, actual);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryResolveAgainstGenericMethod(BNM::IL2CPP::Il2CppObject* signatureType, BNM::IL2CPP::Il2CppObject* genericMethod) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryResolveAgainstGenericMethod", 2);
				return __bnm__method__(signatureType, genericMethod);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryResolve(BNM::IL2CPP::Il2CppObject* signatureType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* genericMethodParameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryResolve", 2);
				return __bnm__method__(signatureType, genericMethodParameters);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryMakeArrayType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryMakeArrayType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryMakeArrayType_1(BNM::MonoType* type, int rank) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryMakeArrayType", 2);
				return __bnm__method__(type, rank);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryMakeByRefType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryMakeByRefType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryMakePointerType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryMakePointerType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryMakeGenericType(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* instantiation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryMakeGenericType", 2);
				return __bnm__method__(type, instantiation);
			}
			
		};
	}
}
