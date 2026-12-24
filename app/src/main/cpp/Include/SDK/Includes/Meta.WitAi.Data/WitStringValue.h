#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			class WitStringValue : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Data", "WitStringValue", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* response, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, $value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetStringValue(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				
			};
		}
	}
}
