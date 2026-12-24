#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class IDictionaryKeyPathProvider$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "IDictionaryKeyPathProvider`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetPathStringFromKey(void* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPathStringFromKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T GetKeyFromPathString(BNM::Structures::Mono::String* pathStr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyFromPathString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathStr);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(void* x, void* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
			}
			
		};
	}
}
