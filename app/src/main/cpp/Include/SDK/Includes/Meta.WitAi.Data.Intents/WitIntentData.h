#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Intents {
				class WitIntentData : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Intents", "WitIntentData", BNM::Image("Meta.WitAi.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T responseNode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("responseNode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Json.WitResponseNode */
					void set_responseNode(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("responseNode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T id() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("id");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_id(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("id");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T name() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_name(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T confidence() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("confidence");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_confidence(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("confidence");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.Data.Intents.WitIntentData */
					template <typename T = Meta::WitAi::Data::Intents::WitIntentData*> T FromIntentWitResponseNode(BNM::IL2CPP::Il2CppObject* node) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromIntentWitResponseNode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
					}
					
				};
			}
		}
	}
}
