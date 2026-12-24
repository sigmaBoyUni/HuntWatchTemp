#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class WitResponseReference : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "WitResponseReference", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: Meta.WitAi.WitResponseReference */
			template <typename T = Meta::WitAi::WitResponseReference*> T child() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("child");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.WitResponseReference */
			void set_child(Meta::WitAi::WitResponseReference* value) {
				static BNM::Field<Meta::WitAi::WitResponseReference*> __bnm__field__ = StaticClass().GetField("child");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T path() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_path(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetStringValue(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetIntValue(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetFloatValue(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloatValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			
		};
	}
}
