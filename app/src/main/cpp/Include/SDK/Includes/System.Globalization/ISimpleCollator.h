#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class ISimpleCollator
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "ISimpleCollator", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Globalization.SortKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSortKey(BNM::Structures::Mono::String* source, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSortKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::Structures::Mono::String* s1, int idx1, int len1, BNM::Structures::Mono::String* s2, int idx2, int len2, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s1, idx1, len1, s2, idx2, len2, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPrefix(BNM::Structures::Mono::String* src, BNM::Structures::Mono::String* target, int opt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrefix", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src, target, opt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSuffix(BNM::Structures::Mono::String* src, BNM::Structures::Mono::String* target, int opt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSuffix", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src, target, opt);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexOf(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, int opt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, opt);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T LastIndexOf(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, int opt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, opt);
			}
			
		};
	}
}
