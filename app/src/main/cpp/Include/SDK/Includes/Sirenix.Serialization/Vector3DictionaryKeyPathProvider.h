#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class Vector3DictionaryKeyPathProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "Vector3DictionaryKeyPathProvider", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ProviderID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProviderID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::Structures::Unity::Vector3 x, BNM::Structures::Unity::Vector3 y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GetKeyFromPathString(BNM::Structures::Mono::String* pathStr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyFromPathString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathStr);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetPathStringFromKey(BNM::Structures::Unity::Vector3 key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPathStringFromKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			
		};
	}
}
