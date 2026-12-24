#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class IDictionaryKeyPathProvider
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "IDictionaryKeyPathProvider", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ProviderID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProviderID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetPathStringFromKey(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPathStringFromKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetKeyFromPathString(BNM::Structures::Mono::String* pathStr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyFromPathString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathStr);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
			}
			
		};
	}
}
