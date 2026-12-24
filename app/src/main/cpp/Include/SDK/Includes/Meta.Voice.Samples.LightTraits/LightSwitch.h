#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace LightTraits {
				class LightSwitch : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.LightTraits", "LightSwitch", BNM::Image("Meta.Voice.Samples.LightTraits.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Renderer[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _renderers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Renderer[] */
					void set__renderers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_renderers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _offMaterials() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offMaterials");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material[] */
					void set__offMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_offMaterials");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _onMaterials() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onMaterials");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material[] */
					void set__onMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_onMaterials");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $IsOn$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsOn$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$IsOn$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsOn$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T TRAIT_ID() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TRAIT_ID");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_TRAIT_ID(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TRAIT_ID");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T TRAIT_ON_VALUE() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TRAIT_ON_VALUE");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_TRAIT_ON_VALUE(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TRAIT_ON_VALUE");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsOn() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOn", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_IsOn(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsOn", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnResponse(BNM::IL2CPP::Il2CppObject* commandResult) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResponse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](commandResult);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetLight(bool toOn) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLight", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toOn);
					}
					
				};
			}
		}
	}
}
