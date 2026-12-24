#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Events {
			class VoiceEvents : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Events", "VoiceEvents", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T EVENT_CATEGORY_DATA_EVENTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_DATA_EVENTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_EVENT_CATEGORY_DATA_EVENTS(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_DATA_EVENTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onByteDataReady() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onByteDataReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				void set__onByteDataReady(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onByteDataReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onByteDataSent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onByteDataSent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				void set__onByteDataSent(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onByteDataSent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitValidationEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onValidatePartialResponse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onValidatePartialResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitValidationEvent */
				void set__onValidatePartialResponse(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onValidatePartialResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnByteDataReady() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnByteDataReady", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnByteDataSent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnByteDataSent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitValidationEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnValidatePartialResponse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnValidatePartialResponse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
