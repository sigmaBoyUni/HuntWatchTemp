#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class BaseDictionaryKeyPathProvider$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "BaseDictionaryKeyPathProvider`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ProviderID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProviderID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T GetKeyFromPathString(BNM::Structures::Mono::String* pathStr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyFromPathString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathStr);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetPathStringFromKey(void* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPathStringFromKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(void* x, void* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Sirenix_Serialization_IDictionaryKeyPathProvider_Compare(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.IDictionaryKeyPathProvider.Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Sirenix_Serialization_IDictionaryKeyPathProvider_GetKeyFromPathString(BNM::Structures::Mono::String* pathStr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.IDictionaryKeyPathProvider.GetKeyFromPathString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathStr);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Sirenix_Serialization_IDictionaryKeyPathProvider_GetPathStringFromKey(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.IDictionaryKeyPathProvider.GetPathStringFromKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			
		};
	}
}
