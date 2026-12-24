#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class StringExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "StringExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Text.StringBuilder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_StringBuilder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_StringBuilder");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.StringBuilder */
				static void set_k_StringBuilder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_StringBuilder");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FirstToUpper(BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FirstToUpper", 1);
					return __bnm__method__(str);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T InsertSpacesBetweenWords(BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertSpacesBetweenWords", 1);
					return __bnm__method__(str);
				}
				
			};
		}
	}
}
