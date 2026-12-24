#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace LiveUnderstanding {
				class LiveUnderstandingColorChanger : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.LiveUnderstanding", "LiveUnderstandingColorChanger", BNM::Image("Meta.Voice.Samples.LiveUnderstanding.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _container() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_container");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set__container(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_container");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T COLOR_SET_INTENT_ID() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLOR_SET_INTENT_ID");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_COLOR_SET_INTENT_ID(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("COLOR_SET_INTENT_ID");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T COLOR_ENTITY_ID() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLOR_ENTITY_ID");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_COLOR_ENTITY_ID(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("COLOR_ENTITY_ID");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnValidatePartialResponse(BNM::IL2CPP::Il2CppObject* sessionData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidatePartialResponse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sessionData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnValidateColorSet(BNM::IL2CPP::Il2CppObject* sessionData, BNM::Structures::Mono::String* color) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidateColorSet", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sessionData, color);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetColor(BNM::Structures::Mono::String* colorName, BNM::IL2CPP::Il2CppObject** color) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetColor", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colorName, color);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetColor(BNM::Structures::Unity::Color newColor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newColor);
					}
					
				};
			}
		}
	}
}
