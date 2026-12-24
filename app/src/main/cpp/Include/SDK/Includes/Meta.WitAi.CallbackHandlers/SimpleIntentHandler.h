#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace CallbackHandlers {
			class SimpleIntentHandler : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.CallbackHandlers", "SimpleIntentHandler", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onIntentTriggered() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onIntentTriggered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_onIntentTriggered(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onIntentTriggered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T allowConfidenceOverlap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowConfidenceOverlap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_allowConfidenceOverlap(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowConfidenceOverlap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.CallbackHandlers.ConfidenceRange[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T confidenceRanges() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("confidenceRanges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.CallbackHandlers.ConfidenceRange[] */
				void set_confidenceRanges(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("confidenceRanges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnIntentTriggered() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnIntentTriggered", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnResponseSuccess(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResponseSuccess", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnResponseInvalid(BNM::IL2CPP::Il2CppObject* response, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResponseInvalid", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateRanges(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRanges", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				
			};
		}
	}
}
