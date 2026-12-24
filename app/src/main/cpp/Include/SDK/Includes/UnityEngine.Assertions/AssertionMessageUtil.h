#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Assertions {
		class AssertionMessageUtil : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Assertions", "AssertionMessageUtil", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetMessage(BNM::Structures::Mono::String* failureMessage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMessage", 1);
				return __bnm__method__(failureMessage);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetMessage_1(BNM::Structures::Mono::String* failureMessage, BNM::Structures::Mono::String* expected) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMessage", 2);
				return __bnm__method__(failureMessage, expected);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetEqualityMessage(BNM::IL2CPP::Il2CppObject* actual, BNM::IL2CPP::Il2CppObject* expected, bool expectEqual) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEqualityMessage", 3);
				return __bnm__method__(actual, expected, expectEqual);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NullFailureMessage(BNM::IL2CPP::Il2CppObject* $value, bool expectNull) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NullFailureMessage", 2);
				return __bnm__method__($value, expectNull);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T BooleanFailureMessage(bool expected) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BooleanFailureMessage", 1);
				return __bnm__method__(expected);
			}
			
		};
	}
}
